#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];

    printf("Nhap %d phan tu cua mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
 
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
 }
    float average = (float)sum / n;

    printf("\n=== KET QUA ===\n");
    printf("Tong cac phan tu: %d\n", sum);
    printf("So phan tu: %d\n", n);
    printf("Gia tri trung binh: %.2f\n", average);
    
    return 0;
}
