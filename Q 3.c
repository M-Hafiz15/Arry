#include <stdio.h>
#define JOINTS 2
#define MOVEMENTS 3
#define COORDS 3

int main() {
	int i, j, k;
    int readings[JOINTS][MOVEMENTS][COORDS] = {
        {{10, -5, 3},{-2, 7, -8},{4, -6, 9}},
        {{-1, -3, 5},{6, -7, -4},{-9, 2, -10}}
    };
    for ( i = 0; i < JOINTS; i++) {
        for ( j = 0; j < MOVEMENTS; j++) {
            for ( k = 0; k < COORDS; k++) {
                if (readings[i][j][k] < 0) {
                    readings[i][j][k] = -readings[i][j][k];
                }
            }
        }
    }

    printf("Normalized Readings:\n");
    for ( i = 0; i < JOINTS; i++) {
        for ( j = 0; j < MOVEMENTS; j++) {
            printf("Joint %d, Movement %d: ", i + 1, j + 1);
            for ( k = 0; k < COORDS; k++) {
                printf("%d ", readings[i][j][k]);
            }
            printf("\n");
        }
    }

    return 0;
}

