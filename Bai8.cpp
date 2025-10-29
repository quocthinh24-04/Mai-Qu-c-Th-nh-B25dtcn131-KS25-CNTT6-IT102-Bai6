#include <stdio.h>

int main() {
    int a, b, tempA, tempB, r, ucln, bcnn;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);
    tempA = a;
    tempB = b;
    while (b != 0) {
        r = a % b;
        a = b;
        b = r;
    }

    ucln = a;
    bcnn = (tempA * tempB) / ucln;
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", tempA, tempB, bcnn);

    return 0;
}

