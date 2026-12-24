#include <stdio.h>

typedef struct {
    int number;
    float english;
    float mathmatic;
    float japanese;
} Results;

int main()
{
    Results data[128];

    int count = 0;
    float sum_e = 0;
    float sum_m = 0;
    float sum_j = 0;

    while (count < 128) {
        printf("学生番号を入力して下さい\n");
        scanf("%d", &data[count].number);

        if (data[count].number == 0) {
            break;
        }

        printf("英語の得点を入力して下さい\n");
        scanf("%f", &data[count].english);

        printf("数学の得点を入力して下さい\n");
        scanf("%f", &data[count].mathmatic);

        printf("国語の得点を入力して下さい\n");
        scanf("%f", &data[count].japanese);

        count++;
    }

    for (int i = 0; i < count; i++) {
        sum_e += data[i].english;
        sum_m += data[i].mathmatic;
        sum_j += data[i].japanese;
    }

    if (count > 0) {
        printf("英語，数学，国語の平均点は %.1f, %.1f, %.1f 点です．\n",
               sum_e / count, sum_m / count, sum_j / count);
    }

}