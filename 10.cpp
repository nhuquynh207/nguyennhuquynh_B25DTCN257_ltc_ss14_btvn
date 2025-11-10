#include <stdio.h>
#include <stdbool.h>

void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void themPhanTu(int a[], int *n, int x, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = x;
    (*n)++;
}

void suaPhanTu(int a[], int n, int pos, int x) {
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    a[pos] = x;
}

void xoaPhanTu(int a[], int *n, int pos) {
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++)
        a[i] = a[i + 1];
    (*n)--;
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}


int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return i;
    return -1;
}


int timKiemNhiPhan(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int a[100];
    int n = 0, chon, x, pos;

    do {
        printf("\n========= MENU =========\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Them phan tu\n");
        printf("4. Sua phan tu\n");
        printf("5. Xoa phan tu\n");
        printf("6. Sap xep\n");
        printf("7. Tim kiem\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        switch (chon) {
        case 1:
            nhapMang(a, &n);
            break;
        case 2:
            inMang(a, n);
            break;
        case 3:
            printf("Nhap vi tri can chen: ");
            scanf("%d", &pos);
            printf("Nhap gia tri: ");
            scanf("%d", &x);
            themPhanTu(a, &n, x, pos);
            break;
        case 4:
            printf("Nhap vi tri can sua: ");
            scanf("%d", &pos);
            printf("Nhap gia tri moi: ");
            scanf("%d", &x);
            suaPhanTu(a, n, pos, x);
            break;
        case 5:
            printf("Nhap vi tri can xoa: ");
            scanf("%d", &pos);
            xoaPhanTu(a, &n, pos);
            break;
        case 6:
            printf("a. Giam dan\nb. Tang dan\nChon : ");
            int sub;
            scanf("%d", &sub);
            if (sub == 1)
                sapXepGiam(a, n);
            else
                sapXepTang(a, n);
            break;
        case 7:
            printf("Nhap gia tri can tim: ");
            scanf("%d", &x);
            printf("a. Tuyen tinh\nb. Nhi phan\nChon (1/2): ");
            scanf("%d", &sub);
            if (sub == 1) {
                int vt = timKiemTuyenTinh(a, n, x);
                if (vt == -1) printf("Khong tim thay!\n");
                else printf("Tim thay tai vi tri %d\n", vt);
            } else {
                int vt = timKiemNhiPhan(a, n, x);
                if (vt == -1) printf("Khong tim thay!\n");
                else printf("Tim thay tai vi tri %d\n", vt);
            }
            break;
        case 8:
            printf("Thoat chuong trinh.\n");
            break;
        default:
            printf("Lua chon khong hop le!\n");
        }
    } while (chon != 8);

    return 0;
}

