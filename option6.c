#include <stdio.h>

int main(void)
{
    int test_results[5][3] = {
        {91, 63, 78},
        {67, 72, 46},
        {89, 34, 53},
        {32, 54, 34},
        {97, 67, 82}
    };

    float sum;
    int max, min;

    for (int j = 0; j < 3; j++) {

        sum = 0;
        max = 0;
        min = 100;

        for (int i = 0; i < 5; i++) {

            sum += test_results[i][j];

            if (min > test_results[i][j]) {
                min = test_results[i][j];
            }

            if (max < test_results[i][j]) {
                max = test_results[i][j];
            }
        }

        printf("科目%dの平均点は%.2f、最大点は%d、最小点は%d\n",
               j + 1, sum / 5, max, min);
    }

    return 0;
}