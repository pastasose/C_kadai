#include <stdio.h>

float power(float x, int y);

int main(void)
{
    float x;
    int y;

    printf("x の y 乗を計算します。\n");

    printf("x = ");
    scanf("%f", &x);

    printf("y = ");
    scanf("%d", &y);

    printf("x の y 乗 = %f\n", power(x, y));

    return 0;
}

float power(float x, int y)
{
    if (y == 0) {
        return 1;
    }

    if (y < 0) {
        return power(x, y + 1) / x;
    }

    return x * power(x, y - 1);
}
