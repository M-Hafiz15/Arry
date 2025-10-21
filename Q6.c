#include <stdio.h>

int main() {
    int n, i, j, flag = 1;

    printf("Enter number of students (rows/columns): ");
    scanf("%d", &n);

    int seat[n][n];

    printf("Enter seating chart matrix (0 or 1):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
        scanf("%d", &seat[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if ((i == j && seat[i][j] != 1) || (i != j && seat[i][j] != 0)) {
                flag = 0;
                break;
            }
        }
        if (flag == 0)
            break;
    }

    if (flag == 1)
        printf("\nAll students are in their correct seats (Identity Matrix)\n");
    else
        printf("\nSome students are not in their correct seats (Not an Identity Matrix)\n");

    return 0;
}
