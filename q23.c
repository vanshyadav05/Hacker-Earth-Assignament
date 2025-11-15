#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t > 0) {
        int green, purple;
        scanf("%d %d", &green, &purple);

        int people;
        scanf("%d", &people);

        int solve1 = 0, solve2 = 0;

        for (int i = 0; i < people; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            solve1 += a;
            solve2 += b;
        }

        long long option1 = (long long)solve1 * green + (long long)solve2 * purple;
        long long option2 = (long long)solve1 * purple + (long long)solve2 * green;

        if (option1 < option2)
            printf("%lld\n", option1);
        else
            printf("%lld\n", option2);

        t--;
    }

    return 0;
}
