#include <stdio.h>

int main(){

    int a;
    int *b;

    printf("変数 a の値を入力してください\n");
    scanf("%d", &a);

    b = &a;

    printf("a の中身は %d です\n", *b);
    printf("a のアドレスは %p です\n", (void *)b);

}