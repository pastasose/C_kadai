#include <stdio.h>

int longest(char str[5][256]);

int main()
{
    char str[5][256];
    int i;
    int result;

    for (i = 0; i < 5; i++) {
        printf("%d行めの文字列を入力してください: ", i + 1);
        fgets(str[i], 256, stdin);
    }

    result = longest(str);

    printf("最も長かったのは %d行めの %s でした。\n",
           result + 1, str[result]);

}

int longest(char str[5][256])
{
    int i, j;
    int max_count = -1;
    int max_index = 0;
    int count;

    for (i = 0; i < 5; i++) {
        j = 0;

        while (str[i][j] != '\0' && str[i][j] != '\n') {
            j++;
        }

        count = j;

        if (count > max_count) {
            max_count = count;
            max_index = i;
        }
    }

    return max_index;
}