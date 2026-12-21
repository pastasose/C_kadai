#include <stdio.h>

typedef struct vector3 {
    double x;
    double y;
    double z;
} Vector3;

Vector3 crossProduct1(Vector3 a, Vector3 b);
void crossProduct2(Vector3 a, Vector3 b, Vector3* result);

int main(void)
{
    Vector3 a, b;
    Vector3 result1, result2;

    printf("ベクトルaのx, y, z成分を入力してください：");
    scanf("%lf %lf %lf", &a.x, &a.y, &a.z);

    printf("ベクトルbのx, y, z成分を入力してください：");
    scanf("%lf %lf %lf", &b.x, &b.y, &b.z);

    result1 = crossProduct1(a, b);
    crossProduct2(a, b, &result2);

    printf("crossProduct1の結果：(%.2f, %.2f, %.2f)\n",
           result1.x, result1.y, result1.z);

    printf("crossProduct2の結果：(%.2f, %.2f, %.2f)\n",
           result2.x, result2.y, result2.z);

    return 0;
}

Vector3 crossProduct1(Vector3 a, Vector3 b)
{
    Vector3 result;

    result.x = a.y * b.z - a.z * b.y;
    result.y = a.z * b.x - a.x * b.z;
    result.z = a.x * b.y - a.y * b.x;

    return result;
}

void crossProduct2(Vector3 a, Vector3 b, Vector3* result)
{
    result->x = a.y * b.z - a.z * b.y;
    result->y = a.z * b.x - a.x * b.z;
    result->z = a.x * b.y - a.y * b.x;
}