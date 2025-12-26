#include <stdio.h>
#include <ctype.h>

int main() {
    char name[50];
    int i;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    for (i = 0; name[i] != '\0'; i++) {
        name[i] = toupper(name[i]);
    }

    printf("Your name in uppercase: %s", name);
    return 0;
}
