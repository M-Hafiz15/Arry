#include <stdio.h>


int main() {
    int q1[2][2], q2[2][2], total[2][2];
    int i, j;
    printf("Enter sales data for Quarter 1 (in thousands):\n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            scanf("%d", &q1[i][j]);
        }
    }
   
    printf("\nEnter sales data for Quarter 2 (in thousands):\n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            scanf("%d", &q2[i][j]);
        }
    }

    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            total[i][j] = q1[i][j] + q2[i][j];
        }
    }


    printf("\nTotal Sales (half year):\n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2; j++) {
            printf("%d\t", total[i][j]);
        }
        printf("\n");
    }

    return 0;
}

