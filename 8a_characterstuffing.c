#include <stdio.h>
#include <string.h>

int main() {
    char data[100], stuffed[200], destuffed[200];
    char flag = 'F', esc = 'E';
    int i, j = 0, k = 0;

    printf("Enter data: ");
    scanf("%s", data);

    stuffed[j++] = flag;

    for (i = 0; i < strlen(data); i++) {
        if (data[i] == flag || data[i] == esc) {
            stuffed[j++] = esc;
        }
        stuffed[j++] = data[i];
    }

    stuffed[j++] = flag;
    stuffed[j] = '\0';

    printf("Stuffed Data: %s\n", stuffed);

    for (i = 1; i < j - 1; i++) {
        if (stuffed[i] == esc) {
            i++;
        }
        destuffed[k++] = stuffed[i];
    }

    destuffed[k] = '\0';

    printf("Destuffed Data: %s\n", destuffed);
}
