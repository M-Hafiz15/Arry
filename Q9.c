#include <stdio.h>

int main() {
    int cities, days, times;
    int i, j, k;

    printf("Enter number of cities: ");
    scanf("%d", &cities);
    printf("Enter number of days: ");
    scanf("%d", &days);
    printf("Enter number of times per day: ");
    scanf("%d", &times);

    float temp[cities][days][times];
    float maxTemp[cities];

    for (i = 0; i < cities; i++) {
        maxTemp[i] = -9999; // very low initial value
        for (j = 0; j < days; j++) {
            for (k = 0; k < times; k++) {
                scanf("%f", &temp[i][j][k]);
                if (temp[i][j][k] > maxTemp[i])
                    maxTemp[i] = temp[i][j][k];
            }
        }
    }

    for (i = 0; i < cities; i++) {
        printf("Highest temperature for City %d: %.2f\n", i + 1, maxTemp[i]);
    }

    return 0;
}
