
#include <stdio.h>
#include <ctype.h>

void count_chars(char str[], int cnt[]);

int main()
{
    char str[256];
    int cnt[26];
    int i;

    printf("文字列を入力してください: ");
    fgets(str, 256, stdin);

    count_chars(str, cnt);

    for (i = 0; i < 26; i++) {
        printf("%c: %d\n", 'A' + i, cnt[i]);
    }
 
}

void count_chars(char str[], int cnt[])
{
    int i;
    int c;

    for (i = 0; i < 26; i++) {
        cnt[i] = 0;
    }

    for (i = 0; str[i] != '\0'; i++) {
        c = toupper((unsigned char)str[i]);

        if (c >= 'A' && c <= 'Z') {
            cnt[c - 'A']++;
        }
    }
}
