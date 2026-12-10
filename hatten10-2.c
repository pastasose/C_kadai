
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int x = 50;
    int y = 50;
    int choice;
    int num;
    int ai_num;

    srand((unsigned int)time(NULL));

    while (1) {

        printf("X の値は %d，Y の値は %d です．\n", x, y);

        /* プレイヤーの番 */
        printf("X を減らすなら 1，Y を減らすなら 2 を入力して下さい．");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("X を減らす数を入力 (1 以上 8 以下) ");
        } else {
            printf("Y を減らす数を入力 (1 以上 8 以下) ");
        }

        scanf("%d", &num);

        while (num < 1 || num > 8) {
            printf("1 以上 8 以下の数字を入力してください ");
            scanf("%d", &num);
        }

        if (choice == 1) {
            x -= num;
        } else {
            y -= num;
        }

        printf("あなたが入力した数値は %d です．", num);
        printf("現在の X の数値は %d，Y の数値は %d です．\n", x, y);

        if (x <= 0 && y <= 0) {
            printf("数値が２つとも 0 以下になったのであなたの負けです\n");
            break;
        }

        if (x >= y) {
            ai_num = rand() % 8 + 1;
            x -= ai_num;
            printf("AI は X を %d 減らしました．", ai_num);
        } else {
            ai_num = rand() % 8 + 1;
            y -= ai_num;
            printf("AI は Y を %d 減らしました．", ai_num);
        }

        printf("現在の X の数値は %d，Y の数値は %d です．\n", x, y);

        if (x <= 0 && y <= 0) {
            printf("数値が２つとも 0 以下になったのであなたの勝ちです\n");
            break;
        }
    }

}

