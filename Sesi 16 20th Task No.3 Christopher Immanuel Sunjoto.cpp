#include <stdio.h>

struct automobile {
    int year;
    char model[8];
    int engine_power;
    float weight;
};

int main() {
    struct automobile cars[5];
    for (int i = 0; i < 5; i++) {
        printf("Car %d:\n", i + 1);
        printf("Year: "); scanf("%d", &cars[i].year);
        printf("Model: "); scanf("%s", cars[i].model);
        printf("Engine Power: "); scanf("%d", &cars[i].engine_power);
        printf("Weight: "); scanf("%f", &cars[i].weight);
    }

    printf("\nCar Information:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d - %s - %d HP - %.2f kg\n", cars[i].year, cars[i].model, cars[i].engine_power, cars[i].weight);
    }
    return 0;
}

