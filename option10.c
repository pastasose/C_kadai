
#include <stdio.h>

void stats(int* data, int size, int* min, int* max, float* mean)
{
    int sum = 0;

    *min = data[0];
    *max = data[0];

    for (int i = 0; i < size; i++) {

        if (data[i] < *min) {
            *min = data[i];
        }

        if (data[i] > *max) {
            *max = data[i];
        }

        sum += data[i];
    }

    *mean = (float)sum / size;
}

int main(void)
{
    int exam_results[] = {81, 72, 45, 90, 66, 98};

    int min, max;
    float mean;

    stats(exam_results,
          sizeof(exam_results) / sizeof(int),
          &min, &max, &mean);

    printf("最小値：%d\n", min);
    printf("最大値：%d\n", max);
    printf("平均値：%f\n", mean);

    return 0;
}
