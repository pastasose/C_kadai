#include <stdio.h>
#include <string.h>

int main()
{
    char str[5][256];
    int order[5] = {0, 1, 2, 3, 4};
    int temp;

    for (int i = 0; i < 5; i++) {
        printf("%d 行めの文字列を入力してください (最大 255 文字): ", i + 1);

        if (fgets(str[i], 256, stdin) == NULL) {
            return 1;
        }

        str[i][strcspn(str[i], "\n")] = '\0';
    }

    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (strcmp(str[order[i]], str[order[j]]) > 0) {
                temp = order[i];
                order[i] = order[j];
                order[j] = temp;
            }
        }
    }

    printf("辞書順に並び替えると\n");

    for (int i = 0; i < 5; i++) {
        printf("%s\n", str[order[i]]);
    }

}