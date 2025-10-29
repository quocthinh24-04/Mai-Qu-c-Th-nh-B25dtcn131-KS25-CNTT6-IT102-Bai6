#include <stdio.h>

int main() {
    int N;

    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%d", &N);
    if (N < 0) {
        printf("-%d co cac chu so: ", -N);
        N = -N; 
    } else {
        printf("%d co cac chu so: ", N);
    }

    int reversed = 0, temp = N;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    while (reversed > 0) {
        int digit = reversed % 10;
        printf("%d ", digit);
        reversed /= 10;
    }
    if (N == 0) {
        printf("0");
    }

    printf("\n");
    return 0;
}

