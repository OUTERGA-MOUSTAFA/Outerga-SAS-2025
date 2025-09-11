#include <stdio.h>
#include <string.h>


int main() {
    char string[100];
    printf("Enter un phrase: ");
    fgets(string, sizeof(string), stdin);

    string[strcspn(string, "\n")] = '\0';

    int i = 0, j = 0;
    while (string[i]) {
        if (string[i] != ' ') {
            string[j++] = string[i];
        }
        i++;
    }
    string[j] = '\0';
    printf("la phrase finale: %s\n", string);

    return 0;
}