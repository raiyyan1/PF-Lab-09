#include <stdio.h>

float toMegajoules(float kwh) {
    return kwh * 3.6;
}

float toBTU(float kwh) {
    return kwh * 3412.14;
}

float toCalories(float kwh) {
    return kwh * 859845.0;
}

int main() {
    float kwh;
    
    printf("Enter energy reading in kWh: ");
    scanf("%f", &kwh);
    
    printf("\n--- Conversion Report ---\n");
    printf("Megajoules (MJ): %.2f\n", toMegajoules(kwh));
    printf("BTUs: %.2f\n", toBTU(kwh));
    printf("Calories (kcal): %.2f\n", toCalories(kwh));
    
    return 0;
}
