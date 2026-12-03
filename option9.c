int first_match(const char message[], const char query[])
{
    int i, j;

    for (i = 0; message[i] != '\0'; i++) {
        for (j = 0; query[j] != '\0'; j++) {
            if (message[i + j] != query[j]) {
                break;
            }
        }

        if (query[j] == '\0') {
            return i;
        }
    }

    return -1;
}