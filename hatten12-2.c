#include <stdio.h>

struct Profile {
    int id;
    char name[256];
    int age;
    int year;

    struct Salary {
        int base;
        int housing;
        int family;
    } salary;
};

int main()
{
    struct Profile data[5] = {
        {1001, "立命五郎", 40, 20, {300000, 15000, 20000}},
        {1002, "草津太郎", 38, 18, {280000, 15000, 12000}},
        {1003, "滋賀次郎", 28, 5, {200000, 12000, 0}},
        {1004, "衣笠佳子", 26, 5, {200000, 15000, 12000}},
        {1005, "茨木三郎", 22, 2, {180000, 8000, 0}}
    };

    int id;
    int total;

    printf("社員番号を入力して下さい\n");
    scanf("%d", &id);

    for (int i = 0; i < 5; i++) {
        if (data[i].id == id) {
            total = data[i].salary.base
                  + data[i].salary.housing
                  + data[i].salary.family;

            printf("名前：%s，年齢：%d 歳，勤続年数：%d 年，給与：%d 円．\n",
                   data[i].name, data[i].age, data[i].year, total);

            return 0;
        }
    }

    printf("該当者なし．\n");

}