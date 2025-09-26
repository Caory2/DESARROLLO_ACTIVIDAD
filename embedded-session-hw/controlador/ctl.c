#define _POSIX_C_SOURCE 199309L
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include "../sensor/sensor.h"
#include "../actuadores/actuador.h"

// Prototipos de creadores
Actuador crear_led_actuador();
Actuador crear_buzzer_actuador();

#define UMBRAL 50.0
#define INTERVALO_MUESTREO_MS 100
#define APAGADO_BUZZER_MS 1000
#define APAGADO_LED_MS 5000

static long long tiempo_monotono_ms() {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ts.tv_sec * 1000LL + ts.tv_nsec / 1000000LL;
}

int main(void) {
    sensor_init();
    Actuador led = crear_led_actuador();
    Actuador buzzer = crear_buzzer_actuador();

    long long t_apagar_led = 0, t_apagar_buzzer = 0;
    while (1) {
        long long t_actual = tiempo_monotono_ms();
        double valor = sensor_read();

        if (valor >= UMBRAL) {
            led.activar(led.params);
            buzzer.activar(buzzer.params);
            t_apagar_led = 0;
            t_apagar_buzzer = 0;
        } else {
            if (!t_apagar_buzzer)
                t_apagar_buzzer = t_actual + APAGADO_BUZZER_MS;
            if (!t_apagar_led)
                t_apagar_led = t_actual + APAGADO_LED_MS;
        }

        if (t_apagar_buzzer && t_actual >= t_apagar_buzzer) {
            buzzer.desactivar(buzzer.params);
            t_apagar_buzzer = 0;
        }
        if (t_apagar_led && t_actual >= t_apagar_led) {
            led.desactivar(led.params);
            t_apagar_led = 0;
        }

        printf("%lld ms | Sensor: %.2f | LED: %d | Buzzer: %d\n", t_actual,
               valor, led.estado(led.params), buzzer.estado(buzzer.params));
        struct timespec ts = {0, INTERVALO_MUESTREO_MS * 1000000};
        nanosleep(&ts, NULL);
    }
    return 0;
}
