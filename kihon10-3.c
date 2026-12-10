#include <stdio.h>

void arrayPlus(int *a, int *b, int size);

int main()
{
    int a[256];
    int b[256];
    int size;
    int i;

    printf("ベクトルの要素数を入力してください (最大 256)\n");
    scanf("%d", &size);

    if (size < 1 || size > 256) {
        printf("要素数が不正です。\n");
        return 1;
    }

    for (i = 0; i < size; i++) {
        printf("1つめのベクトルの %d 番目の要素を入力してください\n", i + 1);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < size; i++) {
        printf("2つめのベクトルの %d 番目の要素を入力してください\n", i + 1);
        scanf("%d", &b[i]);
    }

    arrayPlus(a, b, size);

    printf("２つのベクトルの和は\n(");

    for (i = 0; i < size; i++) {
        printf("%d", a[i]);

        if (i < size - 1) {
            printf(",");
        }
    }

    printf(")\n");

}

void arrayPlus(int *a, int *b, int size)
{
    int i;

    for (i = 0; i < size; i++) {
        *a = *a + *b;

        a++;
        b++;
    }
}