#include <stdio.h>

void cal(int *x,  int *y, int type);

int main(){

    int x, y, type;

    printf("最初の数字を入力してください：");
    scanf("%d", &x);

    while (1){
        printf("どの四則演算を行うか入力してください\n １：足し算, 2：引き算, ３：かけ算, ４：割り算, ５：終了\n");
        scanf("%d", &type);

        if(type == 1){
            printf("%d + ?\n", x);
        }

        else if(type ==2){
            printf("%d - ?\n", x);
        }

        else if(type == 3){
            printf("%d * ?\n", x);
        }

        else if(type == 4){
            printf("%d / ?\n", x);
        }

        else if(type == 5){
            printf("終了します\n");
            break;
        }

        else{
            printf("正しい値を入力してください\n");
            continue;
        }

        scanf("%d", &y);
        if(y == 0 && type == 4){
            printf("0で割ることはできません\n");
            continue;
        }

        cal(&x, &y, type);

        printf("計算結果は%dです\n", x);
        break;
    
}
}

void cal(int *x, int *y, int type)
{
    if (type == 1) {
        *x = *x + *y;
    } else if (type == 2) {
        *x = *x - *y;
    } else if (type == 3) {
        *x = (*x) * (*y);
    } else if (type == 4) {
        *x = *x / *y;
    }
}