#include "sensor.h"
#include <stdlib.h>
#include <time.h>

// #include <stdio.h>
// static FILE *sensor_file = NULL;
// static int sensor_csv_mode = 0;

void sensor_init(void) {
    srand((unsigned int)time(NULL));
    // Para activar modo CSV, descomentar las siguientes líneas:
    // sensor_file = fopen("../pruebas/sensor_feed.csv", "r");
    // if (sensor_file) sensor_csv_mode = 1;
}

double sensor_read(void) {
    // Simula un valor de sensor entre 0 y 100
    if (!sensor_csv_mode) {
        return (double)(rand() % 101);
    }
    // --- Modo CSV ---
    // Descomentar para activar lectura desde archivo
    // if (sensor_file) {
    //     char line[32];
    //     if (fgets(line, sizeof(line), sensor_file)) {
    //         return atof(line);
    //     } else {
    //         // Reiniciar al inicio si se termina el archivo
    //         fseek(sensor_file, 0, SEEK_SET);
    //         if (fgets(line, sizeof(line), sensor_file)) {
    //             return atof(line);
    //         }
    //     }
    // }
    // return 0.0;
    return (double)(rand() % 101); // Fallback si no está activo
}
