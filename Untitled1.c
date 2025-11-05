#include<stdio.h>
int main() {
    int a[100];
    int n = 0, choice;
    int index, value;
    char yn;
    int i,j;

    do {
        printf("\n===== MENU =====");
        printf("\n1. Nhap mang");
        printf("\n2. Hien thi mang");
        printf("\n3. Chen phan tu");
        printf("\n4. Xoa phan tu theo chi so");
        printf("\n5. Xoa phan tu theo gia tri");
        printf("\n6. Thoat");
        printf("\nNhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("a[%d] = ", i);
                    scanf("%d", &a[i]);
                }
                break;

            case 2:
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
                break;

            case 3:
                printf("Nhap chi so can chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri can chen:");
                scanf("%d", &value);
                if (n >= 100) {
                    printf("Mang da full\n");
                } else if (index < 0 || index > n) {
                    printf("Chi so khong hop le\n");
                } else {
                    for ( i = n; i > index; i--)
                        a[i] = a[i - 1];
                    a[index] = value;
                    n++;
                    printf("Da chen %d vao vi tri %d\n", value, index);
                }
                break;

            case 4:
                printf("Nhap chi so can xoa: ");
                scanf("%d", &index);
                if (index < 0 || index >= n) {
                    printf("Chi so khong hop le!\n");
                } else {
                    for ( i = index; i < n - 1; i++)
                        a[i] = a[i + 1];
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", index);
                }
                break;
            case 5:
                printf("Nhap gia tri  xoa: ");
                scanf("%d", &value);
                int N = 0;
                for ( i = 0; i < n; i++) {
                    if (a[i] != value)
                        a[N++] = a[i];
                }
                if (N == n)
                    printf("Khong co phan tu nao co gia tri %d\n", value);
                else {
                    n = N;
                    printf("Da xoa cac phan tu co gia tri %d\n", value);
                }
                break;
          

