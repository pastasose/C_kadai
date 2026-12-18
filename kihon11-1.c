#include <stdio.h>
#include <string.h>

int str_copy_count(char *dest, char *src);

int main(void)
{
    char str_i[256];
    char str_o[256];
    int count;

    printf("文字列を入力してください (最大255文字): ");

    if (fgets(str_i, 256, stdin) == NULL) {
        return 1;
    }

    str_i[strcspn(str_i, "\n")] = '\0';

    count = str_copy_count(str_o, str_i);

    printf("コピー前の配列 str_i は %s です．\n", str_i);
    printf("コピー後の配列 str_o は %s です．\n", str_o);
    printf("コピーした文字数は %d 文字です．\n", count);

    return 0;
}

int str_copy_count(char *dest, char *src)
{
    int count = 0;

    do {
        *dest = *src;
        dest++;
        src++;
        count++;
    } while (*(src - 1) != '\0');

    return count - 1;
}