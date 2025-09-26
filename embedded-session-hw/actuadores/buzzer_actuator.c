#include "actuador.h"
#include <stdbool.h>

typedef struct {
    bool encendido;
} BuzzerParams;

static void buzzer_activar(void *params) {
    ((BuzzerParams*)params)->encendido = true;
}

static void buzzer_desactivar(void *params) {
    ((BuzzerParams*)params)->encendido = false;
}

static bool buzzer_estado(void *params) {
    return ((BuzzerParams*)params)->encendido;
}

Actuador crear_buzzer_actuador() {
    static BuzzerParams buzzer = {false};
    Actuador act = {
        .params = &buzzer,
        .activar = buzzer_activar,
        .desactivar = buzzer_desactivar,
        .estado = buzzer_estado
    };
    return act;
}
