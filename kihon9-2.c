#include <stdio.h>

int main(){

    char str[3][256];
    int count = 0;

    printf("文字列を3つ入力してください (最大 255 文字)\n ");

    for(int i = 0; i < 3; i++){
        printf("%dつ目の文字列：", i+1);
        fgets(str[i], 256, stdin);
    }

    for(int i = 0; i < 3; i++){
        printf("%dつ目に入力された文字列は%sです。　", i + 1, str[i]);
        int j = 0;
        while(str[i][j] != '\n' && str[i][j] != '\0') {
        j++;
        }
        printf("文字数は%d文字です。\n", j);
    }


}