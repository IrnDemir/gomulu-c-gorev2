#include <stdio.h>
#include <stdint.h>

typedef struct {
    uint32_t timestamp_ms;
    double pressure_pa;
    float altitude_m;
    float accel_x_ms2;
    float accel_y_ms2;
    float accel_z_ms2;
} SensorData;

int main(void) {
    size_t alanlar_toplami = sizeof(uint32_t) + sizeof(double) + (4 * sizeof(float));

    printf("Alanlarin ayri ayri toplami: %zu byte\n", alanlar_toplami);
    printf("sizeof(SensorData) boyutu:   %zu byte\n", sizeof(SensorData));
    printf("Padding (bosluk) miktari:    %zu byte\n", sizeof(SensorData) - alanlar_toplami);

    return 0;
}
