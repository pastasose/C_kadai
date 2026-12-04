#include <stdio.h>

void sort(int *left, int *right);

int main(){

    int right;
    int left;

    printf("最初の数字を入力してください：");
    scanf("%d", &left);

    printf("2つ目の数字を入力してください：");
    scanf("%d", &right);

    sort(&left, &right);

    printf("大きい数字は%dです。\n", left);
}

void sort(int *left, int *right){
    
    int mid;

    if (*left < *right){
        mid = *left;
        *left = *right;
        *right = mid;
    }
}
