#include <stdio.h>
int main(){
    char str[3][256];

    printf("一つ目の文字列を入力してください（最大255文字）：");
    fgets(str[0], 256, stdin);

    printf("二つ目の文字列を入力してください（最大255文字）：");
    fgets(str[1], 256, stdin);

    int i = 0;
    while(str[0][i] != '\n' && str[0][i] != '\0'){
        str[2][i] = str[0][i];
        i++;
    }

    int j = 0;
    while(str[1][j] != '\n' && str[1][j] != '\0'){
        str[2][i] = str[1][j];
        i++;
        j++;
    }

    str[2][i] = '\0';

    printf("1つめの文字列は %s でした。\n", str[0]);
    printf("2つめの文字列は %s でした。\n", str[1]);
    printf("連結された文字列は %s です。\n", str[2]);

}