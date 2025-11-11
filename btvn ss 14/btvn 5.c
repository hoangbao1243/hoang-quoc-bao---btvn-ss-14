#include <stdio.h>

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int num;
    printf("Nhap so nguyen: ");
    scanf("%d", &num);

    printf("Giai thua cua %d la: %lld\n", num, factorial(num));
    return 0;
}
