#include <stdio.h>
#include <string.h>

int main()
{
    char str[5][256];
    char all[1280] = "";
    int length;
    int earlyest = 0;

    for (int i = 0; i < 5; i++) {
        printf("%d 行めの文字列を入力してください (最大 255 文字): ", i + 1);

        if (fgets(str[i], 256, stdin) == NULL) {
            return 1;
        }

        str[i][strcspn(str[i], "\n")] = '\0';
    }

    for (int i = 0; i < 5; i++) {
        length = (int)strlen(str[i]);

        printf("%d 行めの文字列は %s で文字数は %d 文字です．\n",
               i + 1, str[i], length);

        if (strcmp(str[i], str[earlyest]) < 0) {
            earlyest = i;
        }

        strcat(all, str[i]);
    }

    printf("辞書順で最も早いのは %s でした．\n", str[earlyest]);
    printf("全て連結された文字列は %s です．\n", all);

}