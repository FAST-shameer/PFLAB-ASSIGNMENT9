#include <stdio.h>

void decimalToBinary(int num) {
    int binary[32];
    int i = 0;
    if (num == 0) {
        printf("0");
        return;
    }
    while (num > 0) {
        binary[i++] = num % 2;
        num /= 2;
    }
    for (int j = i - 1; j >= 0; j--)
        printf("%d", binary[j]);
}

int main() {
    int decimal;
    printf("Enter decimal access code: ");
    scanf("%d", &decimal);
    printf("Binary equivalent: ");
    decimalToBinary(decimal);
    printf("\n");
    return 0;
}
