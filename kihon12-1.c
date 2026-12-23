#include <stdio.h>

struct Product {
    char code[256];
    char name[256];
    int price;
};

int main(){
    struct Product product;

    printf("商品番号を入力してください\n");
    scanf("%255s", product.code);

    printf("商品名を入力してください\n");
    scanf("%255s", product.name);

    printf("価格を入力してください\n");
    scanf("%d", &product.price);

    printf("\n\n");

    printf("商品番号：%s\n", product.code);
    printf("商品名：%s\n", product.name);
    printf("価格：%d\n", product.price);
    
}