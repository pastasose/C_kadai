#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

int first_match(char* message, char* query)
{
    int len_m = strlen(message);
    int len_q = strlen(query);
    int pos = 0;

    while (pos + len_q <= len_m) {
        if (strncmp(message + pos, query, len_q) == 0) {
            return pos;
        }
        pos++;
    }

    return -1;
}

typedef struct token_struct
{
    char* item;
    struct token_struct* next;
} Token;

Token* split(char* data, char splitter)
{
    Token* new_item;
    new_item = (Token*)malloc(sizeof(Token));

    int pos = 0;
    bool last = false;

    while (data[pos] != splitter) {
        if (data[pos] == '\0') {
            last = true;
            break;
        }
        pos++;
    }

    new_item->item = (char*)malloc(pos + 1);

    strncpy(new_item->item, data, pos);
    new_item->item[pos] = '\0';

    if (last) {
        new_item->next = NULL;
    } else {
        new_item->next = split(data + pos + 1, splitter);
    }

    return new_item;
}

void free_token(Token* token)
{
    if (token == NULL) {
        return;
    }

    if (token->next != NULL) {
        free_token(token->next);
    }

    free(token->item);
    free(token);
}

char* get_token(Token* token, unsigned int index)
{
    if (index == 0) {
        return token->item;
    }

    return get_token(token->next, index - 1);
}

int get_token_len(Token* token)
{
    if (token == NULL) {
        return 0;
    }

    return get_token_len(token->next) + 1;
}

void parse_zipdata(char* data, int* zipcode, char* address)
{
    Token* items = split(data, ',');

    address[0] = '\0';

    if (get_token_len(items) < 15) {
        free_token(items);
        return;
    }

    char* zipcodestr = get_token(items, 2);

    if (strlen(zipcodestr) < 9) {
        free_token(items);
        return;
    }

    for (int i = 0; i < 7; i++) {
        zipcode[i] = zipcodestr[i + 1] - '0';
    }

    char* adr1 = get_token(items, 6);
    char* adr2 = get_token(items, 7);
    char* adr3 = get_token(items, 8);

    if (strlen(adr1) < 2 ||
        strlen(adr2) < 2 ||
        strlen(adr3) < 2) {

        free_token(items);
        return;
    }

    int cnt = 0;

    strncpy(address + cnt, adr1 + 1, strlen(adr1) - 2);
    cnt += strlen(adr1) - 2;

    strncpy(address + cnt, adr2 + 1, strlen(adr2) - 2);
    cnt += strlen(adr2) - 2;

    strncpy(address + cnt, adr3 + 1, strlen(adr3) - 2);
    cnt += strlen(adr3) - 2;

    address[cnt] = '\0';

    free_token(items);
}

int main(void)
{
    FILE* fp = fopen("shiga_utf8.csv", "r");

    if (fp == NULL) {
        fprintf(stderr, "ファイルを開けませんでした。\n");
        return 1;
    }

    char query[256];
    char line[4096];
    int zip_code[7];
    char address[4096];

    printf("検索する住所を入力してください：");

    if (fgets(query, sizeof(query), stdin) == NULL) {
        fclose(fp);
        return 1;
    }

    query[strcspn(query, "\r\n")] = '\0';

    if (query[0] == '\0') {
        fclose(fp);
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {

        parse_zipdata(line, zip_code, address);

        if (address[0] != '\0' &&
            first_match(address, query) >= 0) {

            printf("ZIP: ");

            for (int i = 0; i < 7; i++) {
                printf("%d", zip_code[i]);
            }

            printf(" ADR: %s\n", address);
        }
    }

    fclose(fp);

    return 0;
}