#ifndef ACTUADOR_H
#define ACTUADOR_H

#include <stdbool.h>

// Interfaz polimórfica para actuadores
typedef struct {
    void *params;
    void (*activar)(void *params);
    void (*desactivar)(void *params);
    bool (*estado)(void *params);
} Actuador;

#endif // ACTUADOR_H
