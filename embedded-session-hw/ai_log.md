# Registro de interacción con IA

**Pregunta:** ¿Cómo estructurar los archivos y carpetas para la tarea?
**Motivo:** Aclarar la organización inicial del proyecto.
**Respuesta:** Se sugirió crear carpetas para sensor, actuadores, controlador y pruebas, siguiendo la estructura recomendada.

**Pregunta:** ¿Cómo implementar sensor.h y sensor.c con protecciones y extern?
**Motivo:** Evitar errores de redefinición y cumplir buenas prácticas de modularidad.
**Respuesta:** Se crearon los archivos con guardas y las funciones requeridas.

**Pregunta:** ¿Cómo definir una interfaz polimórfica para actuadores en C?
**Motivo:** Permitir manejar LED y zumbador con la misma estructura y funciones.
**Respuesta:** Se implementó actuador.h con punteros de función y los backends led_actuator.c y buzzer_actuator.c.

**Pregunta:** ¿Cómo integrar sensor y actuadores en un controlador de lazo cerrado?
**Motivo:** Cumplir los requisitos de muestreo, umbral y temporización.
**Respuesta:** Se creó ctl.c con lógica de muestreo, activación/desactivación y registro de estados.

**Pregunta:** ¿Cómo crear un Makefile para compilar en 64 y 32 bits?
**Motivo:** Automatizar la compilación y facilitar la inspección binaria.
**Respuesta:** Se generó el Makefile con los objetivos ctl64, ctl32 y clean.
