#include <stdio.h>

int main(void)
{
    char* data_line = "25206,\"525  \",\"5250050\",\"ｼｶﾞｹﾝ\",\"ｸｻﾂｼ\",\"ﾐﾅﾐｸｻﾂ\",\"滋賀県\",\"草津市\",\"南草津\",0,0,1,0,0,0";

    int zip_code[7];
    char address[100];

    char* p = data_line;
    int comma = 0;
    int index = 0;

    while (comma < 2) {
        if (*p == ',') {
            comma++;
        }
        p++;
    }

    p++;

    for (int i = 0; i < 7; i++) {
        zip_code[i] = *p - '0';
        p++;
    }

    while (comma < 6) {
        if (*p == ',') {
            comma++;
        }
        p++;
    }

    for (int i = 0; i < 3; i++) {

        p++;

        while (*p != '"') {
            address[index] = *p;
            index++;
            p++;
        }

        p++;
        p++;
    }

    address[index] = '\0';

    printf("郵便番号：");

    for (int i = 0; i < 7; i++) {
        if (i == 3) {
            printf("-");
        }

        printf("%d", zip_code[i]);
    }

    printf("\n");
    printf("住所：%s\n", address);

    return 0;
}