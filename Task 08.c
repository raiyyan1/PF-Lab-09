#include <stdio.h>

int main() {
    void *sensor;

    int vibrations = 847;
    sensor = &vibrations;
    printf("Vibrations: %d, Address: %p\n", *(int *)sensor, (void *)sensor);

    float temperature = 73.6;
    sensor = &temperature;
    printf("Temperature: %.2f, Address: %p\n", *(float *)sensor, (void *)sensor);

    char status = 'W';
    sensor = &status;
    printf("Status: %c, Address: %p\n", *(char *)sensor, (void *)sensor);

    if (*(char *)sensor == 'N') {
        printf("Alert: Normal Operation\n");
    } else if (*(char *)sensor == 'W') {
        printf("Alert: Warning Detected\n");
    } else if (*(char *)sensor == 'C') {
        printf("Alert: Critical Status!\n");
    }

    return 0;
}
