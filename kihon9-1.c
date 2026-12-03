
#include <stdio.h>

int main(){
    
    char str[256];
    int count = 0;

    printf("文字列を入力してください (最大 255 文字): ");
    fgets(str, 256, stdin);

    printf("入力された文字列は %s です。", str);

    while (str[count] != '\n' && str[count] != '\0') {
        count++;
    }

    printf("文字数は %d 文字です。\n", count);

}
