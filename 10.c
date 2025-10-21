#include <stdio.h>

int main() {
    int wards, patients, signs;
    int i, j, k;

    printf("Enter number of wards: ");
    scanf("%d", &wards);
    printf("Enter number of patients: ");
    scanf("%d", &patients);
    printf("Enter number of vital signs: ");
    scanf("%d", &signs);

    int data[wards][patients][signs];

    for (i = 0; i < wards; i++) {
        for (j = 0; j < patients; j++) {
            for (k = 0; k < signs; k++) {
                scanf("%d", &data[i][j][k]);
            }
        }
    }

    for (i = 0; i < wards; i++) {
        printf("\nWard %d\n", i + 1);

        for (j = 0; j < patients; j++) {
            int rowSum = 0;
            for (k = 0; k < signs; k++)
                rowSum += data[i][j][k];
            printf("Patient %d total = %d\n", j + 1, rowSum);
        }

        for (k = 0; k < signs; k++) {
            int colSum = 0;
            for (j = 0; j < patients; j++)
                colSum += data[i][j][k];
            printf("Vital sign %d total = %d\n", k + 1, colSum);
        }
    }

    return 0;
}
