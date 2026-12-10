#include <stdio.h>

void sort(int *array);

int main(){

    int array[3];
    int *p;

    p = array;

    printf("1番目の数値を入力してください");
    scanf("%d", p);

    p++;
    printf("2番目の数値を入力してください");
    scanf("%d", p);

    p++;
    printf("3番目の数値を入力してください");
    scanf("%d", p);

    sort(array);

    p = array;

    printf("%d\n", *p);
    p++;
    printf("%d\n", *p);
    p++;
    printf("%d\n", *p);

}

void sort(int *array)
{
    int *max;
    int temp;

    max = array;

    if (*(array + 1) > *max) {
        max = array + 1;
    }

    if (*(array + 2) > *max) {
        max = array + 2;
    }

    temp = *array;
    *array = *max;
    *max = temp;

    if (*(array + 1) < *(array + 2)) {
        temp = *(array + 1);
        *(array + 1) = *(array + 2);
        *(array + 2) = temp;
    }
}
