#include <stdio.h>

int findMax(int arr[], int n) {
    int max = arr[0]; 
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int numbers[] = {10, 25, 7, 32, 18};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int result = findMax(numbers, size);
    printf("So lon nhat trong mang la: %d\n", result);

    return 0
