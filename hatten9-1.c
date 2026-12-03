#include <stdio.h>

int main()
{
    char instr[256];
    char outstr[256];
    int count = 0;
    int i;

    printf("文字列を入力してください (最大255文字): ");
    fgets(instr, 256, stdin);

    while (instr[count] != '\0' && instr[count] != '\n') {
        count++;
    }

    for (i = 0; i < count; i++) {
        outstr[i] = instr[count - 1 - i];
    }

    outstr[count] = '\0';

    printf("%s を逆順にすると %s です。\n", instr, outstr);

}