# Controlador de lazo cerrado para sistemas embebidos

## Instrucciones de compilación

- Compilar para 64 bits:
  ```bash
  make ctl64
  ```
- Compilar para 32 bits (requiere toolchain de 32 bits):
  ```bash
  make ctl32
  ```
- Limpiar binarios:
  ```bash
  make clean
  ```

## Ejecución

```bash
./ctl64
```

## Inspección binaria

```bash
file ctl64
readelf -h ctl64
```

## Registro de ejecución

El programa imprime en consola la marca de tiempo, el valor del sensor y el estado de los actuadores en cada ciclo de muestreo. 

## Reflexión sobre errores de compilación y enlaces

- Se usaron guardas de inclusión en todos los encabezados para evitar redefiniciones.
- Las declaraciones globales se ubicaron en los .h y las definiciones en los .c.
- Se empleó `extern` donde fue necesario para evitar errores de enlace.
- El diseño polimórfico permite manejar distintos actuadores con la misma interfaz.

## Registro de interacción con IA

Ver `ai_log.md` para preguntas y respuestas realizadas durante el desarrollo.
