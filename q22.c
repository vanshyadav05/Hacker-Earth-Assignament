#include <stdio.h>

int main() {
    char s[100];
    int countZ = 0, countO = 0;

    scanf("%s", s);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'z') {
            countZ++;
        } else if (s[i] == 'o') {
            countO++;
        }
    }

    if (countO == 2 * countZ) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}
