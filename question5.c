#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateImage(int img[8][8]) {
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            img[i][j] = rand() % 256;
}

void brightenImage(int img[8][8], int bright[8][8]) {
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            bright[i][j] = (img[i][j] + 20 > 255) ? 255 : img[i][j] + 20;
}

void displayImage(char *title, int img[8][8]) {
    printf("\n%s:\n", title);
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++)
            printf("%3d ", img[i][j]);
        printf("\n");
    }
}

int main() {
    int original[8][8], bright[8][8];
    srand(time(0));

    generateImage(original);
    brightenImage(original, bright);

    displayImage("Original Image", original);
    displayImage("Brightened Image", bright);
    return 0;
}
