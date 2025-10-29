#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Ca hai so phai la so nguyen duong!\n");
        return 0;
    }
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    printf("Uoc chung lon nhat la: %d\n", a);
    
    return 0;
}

