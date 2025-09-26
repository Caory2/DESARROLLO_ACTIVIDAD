#include "actuador.h"
#include <stdbool.h>

typedef struct {
    bool encendido;
} LedParams;

static void led_activar(void *params) {
    ((LedParams*)params)->encendido = true;
}

static void led_desactivar(void *params) {
    ((LedParams*)params)->encendido = false;
}

static bool led_estado(void *params) {
    return ((LedParams*)params)->encendido;
}

Actuador crear_led_actuador() {
    static LedParams led = {false};
    Actuador act = {
        .params = &led,
        .activar = led_activar,
        .desactivar = led_desactivar,
        .estado = led_estado
    };
    return act;
}
