#include <stdio.h>

void sort(int left, int right)
{
    int mid;

    if (left < right) {
        mid = left;
        left = right;
        right = mid;
    }

    printf("関数内：left = %d\n", left);
}

int main(void)
{
    int left = 5;
    int right = 6;

    sort(left, right);

    printf("関数外：left = %d\n", left);

    return 0;
}