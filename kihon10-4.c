#include <stdio.h>

void cal(int *x,  *y, int type);

int main(){

    int x, y, type;

    printf("最初の数字を入力してください：");
    scanf("%d", &x);

    while (1){
        printf("どの四則演算を行うか入力してください\n １：足し算, 2：引き算, ３：かけ算, ４：割り算, ５：終了\n");
        scanf("%d", &type);

        if(type == 1){
            printf("%d + ?\n", x);
            scanf("%d", &y);
        }

        else if(type ==2){
            printf("%d - ?\n", x);
            scanf("%d", &y);
        }

        else if(type == 3){
            printf("%d * ?\n", x);
            scanf("%d", &y);
        }

        else if(type == 4){
            printf("%d / ?\n", x);
            scanf("%d", &y);
            if(y == 0)
                printf("0で割ることはできません\n");
        }

        else if(type == 5){
            printf("終了します\n");
        }

        else{
            printf("正しい値を入力してください\n");
        }
    
}
}