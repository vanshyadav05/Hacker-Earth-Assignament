#include <stdio.h>

int main() {
    int L, n;
    scanf("%d", &L);
    scanf("%d", &n);

    while (n > 0) {
        int w, h;
        scanf("%d %d", &w, &h);

        if (w < L || h < L) {
            printf("UPLOAD ANOTHER\n");
        }
        else if (w == h) {
            printf("ACCEPTED\n");
        }
        else {
            printf("CROP IT\n");
        }

        n--;
    }

    return 0;
}
