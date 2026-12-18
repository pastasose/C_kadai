#include <stdio.h>
#include <string.h>

int main()
{
    char str[3][16] = {"BKC", "NojiHigashi", "Kusatsu"};
    char input[256];
    char *ptr;

    for (int i = 0; i < 3; i++) {
        printf("%d つめの文字列を入力してください (最大 15 文字): ", i + 1);

        if (fgets(input, 256, stdin) == NULL) {
            return 1;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) > 15) {
            printf("文字列が長すぎます．\n");
            return 1;
        }

        strcpy(str[i], input);

        printf("%d 行目に %s をコピーしました．\n", i + 1, str[i]);
    }

    printf("配列 str の内容は\n");

    for (int i = 0; i < 3; i++) {
        ptr = str[i];

        for (int j = 0; j < 16; j++) {
            if (*ptr == '\0') {
                putchar('*');
            }
            else {
                putchar(*ptr);
            }

            ptr++;
        }
    }

    printf("\n");

}