#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x = 36;   
    int y = 60;   

    int result = gcd(x, y);

    printf("UCLN cua %d va %d la: %d\n", x, y, result);

    return 0;
}
