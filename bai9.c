#include <stdio.h>

void themPhanTu(int *a, int *n, int x, int vt)
{
    for (int i = *n; i > vt; i--)
    {
        *(a + i) = *(a + i - 1);
    }
    *(a + vt) = x;
    (*n)++;
}

int main()
{
    int a[100] = {1, 2, 3, 4, 5};
    int n = 5;
    int x, vt;

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nNhap gia tri can them: ");
    scanf("%d", &x);

    printf("Nhap vi tri can them (0 -> %d): ", n);
    scanf("%d", &vt);

    themPhanTu(a, &n, x, vt);

    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
