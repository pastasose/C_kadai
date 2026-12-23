#include <stdio.h>

struct Profile {
    int number;
    char name[256];
    int age;
    int height;
    int weight;
    char address[256];
    char skill[256];
};

void swap(struct Profile *a, struct Profile *b);
void sort(struct Profile *data);

int main(){
    struct Profile data[5] = {
        {0, "立命 太郎", 20, 175, 70, "滋賀", "英会話"},
        {1, "草津 二郎", 22, 180, 65, "京都", "プログラミング"},
        {2, "衣笠 花子", 21, 160, 52, "大阪", "スポーツ全般"},
        {3, "茨木 華子", 20, 162, 55, "京都", "プログラミング"},
        {4, "滋賀 三郎", 22, 168, 70, "大阪", "英語"}
    };

    sort (data);

     for (int i = 0; i < 5; i++) {
        printf("番号: %d\n", data[i].number);
        printf("名前: %s\n", data[i].name);
        printf("年齢: %d\n", data[i].age);
        printf("身長: %d\n", data[i].height);
        printf("体重: %d\n", data[i].weight);
        printf("出身地: %s\n", data[i].address);
        printf("特技: %s\n", data[i].skill);
        printf("\n\n");
    }

}

void swap(struct Profile *a, struct Profile *b){
    struct Profile temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void sort(struct Profile *data){
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (data[i].height < data[j].height) {
                swap(&data[i], &data[j]);
            }
        }
    }
}