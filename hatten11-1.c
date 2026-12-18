#include <stdio.h>
#include <string.h>

int wordsearch(char *mes, char *word);

int main()
{
    char mes[10000];
    char word[256];
    int result;

    printf("文章を入力してください (最大 9999 文字): ");

    if (fgets(mes, 10000, stdin) == NULL) {
        return 1;
    }

    mes[strcspn(mes, "\n")] = '\0';

    printf("検索する単語を入力してください（最大 255 文字）：");

    if (fgets(word, 256, stdin) == NULL) {
        return 1;
    }

    word[strcspn(word, "\n")] = '\0';

    result = wordsearch(mes, word);

    if (result == -1) {
        printf("単語 %s は見つかりませんでした．\n", word);
    }
    else {
        printf("単語 %s は %d 文字目に見つかりました．\n",
               word, result + 1);
    }

}

int wordsearch(char *mes, char *word)
{
    int mes_len = (int)strlen(mes);
    int word_len = (int)strlen(word);

    for (int i = 0; i <= mes_len - word_len; i++) {
        if (strncmp(mes + i, word, word_len) == 0) {
            return i;
        }
    }

    return -1;
}