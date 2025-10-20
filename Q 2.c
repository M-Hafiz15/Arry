#include <stdio.h>


int main() {
    int marks[2][3], transposed[3][2];
    int i, j;
    printf("Enter marks(2 students, 3 subjects):\n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 3; j++) {
            scanf("%d", &marks[i][j]);
        }
    }
   
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 3; j++) {
            transposed[j][i] = marks[i][j];
        }
    }


    printf("\n Marks Transposed Table:\n");
    for ( i = 0; i < 3; i++) {
        for ( j = 0; j < 2; j++) {
            printf("%d\t", transposed[i][j]);
        }
        printf("\n");
    }

    return 0;
}

