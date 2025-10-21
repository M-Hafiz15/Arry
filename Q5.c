#include <stdio.h>

int main() {
    int image[2][2][3]; // 2x2 image, 3 colors (R,G,B)
    int i, j;
    int sumR = 0, sumG = 0, sumB = 0;

    printf("Enter RGB values for 4 pixels (R G B):\n");

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("Pixel (%d,%d): ", i+1, j+1);
            scanf("%d %d %d", &image[i][j][0], &image[i][j][1], &image[i][j][2]);

            sumR += image[i][j][0];
            sumG += image[i][j][1];
            sumB += image[i][j][2];
        }
    }

    int totalPixels = 4;
    float avgR = sumR / (float)totalPixels;
    float avgG = sumG / (float)totalPixels;
    float avgB = sumB / (float)totalPixels;
    float avg = (avgR + avgG + avgB) / 3;

    printf("\nAverage Red: %.2f", avgR);
    printf("\nAverage Green: %.2f", avgG);
    printf("\nAverage Blue: %.2f", avgB);
    printf("\nOverall Average Intensity: %.2f\n", avg);

    return 0;
}
