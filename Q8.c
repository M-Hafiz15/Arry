#include <stdio.h>

int main() {
    int building[2][2][2] = {
        { {1, 0}, {0, 1} },
        { {0, 1}, {1, 0} }
    };

    int i, j, k, empty = 0;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                if (building[i][j][k] == 0)
                    empty++;
            }
        }
    }

    printf("Total empty beds: %d\n", empty);

    return 0;
}
