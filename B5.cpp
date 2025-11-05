#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int count_chan = 0, count_le = 0;
    int chan[n], le[n];

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {

            chan[count_chan] = arr[i];
            count_chan++;
        } else {

            le[count_le] = arr[i];
            count_le++;
        }
    }

    printf("\n=== KET QUA ===\n");

    printf("Cac so chan trong mang la: ");
    for (int i = 0; i < count_chan; i++) {
        printf("%d ", chan[i]);
    }
    printf("\n");

    printf("Cac so le trong mang la: ");
    for (int i = 0; i < count_le; i++) {
        printf("%d ", le[i]);
    }
    printf("\n");

    printf("Tong so chan = %d\n", count_chan);
    printf("Tong so le = %d\n", count_le);
    
    return 0;
}
