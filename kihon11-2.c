#include <stdio.h>
#include <string.h>
#include <stdint.h>

int main()
{
    char *ptr[3] = {"BKC", "NojiHigashi", "Kusatsu"};
    char str[3][16];

    for (int i = 0; i < 3; i++) {
        strcpy(str[i], ptr[i]);
        printf("%d つめの文字列 %s をコピーしました．\n",
               i + 1, str[i]);
    }

    printf("str の文字列が占める領域は %ld\n",
           (long)((intptr_t)&str[2][15] - (intptr_t)&str[0][0] + 1));

    printf("ptr の文字列が占める領域は %ld\n",
           (long)((intptr_t)(ptr[2] + strlen(ptr[2])) - (intptr_t)ptr[0] + 1));

}