#include <stdio.h>

int main() {
    int h, m, s;
    int Min;
    int total;

    scanf("%d:%d:%d", &h, &m, &s);

    printf("Hour:%d\nMinute:%d\nsecond:%d\n", h, m, s);

    scanf("%d", &Min);

    total = h * 3600 + m * 60 + s;
    total += Min * 60;

    h = (total / 3600) % 24;
    m = (total % 3600) / 60;
    s = total % 60;

    printf("Hour:%d\nMinute:%d\nsecond:%d", h, m, s);

    return 0;
}

