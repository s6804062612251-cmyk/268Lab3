#include <stdio.h>

int main() {
    int h, m, s;
    int nextMin;

    scanf("%d:%d:%d", &h, &m, &s);
    printf("Hour:%d\nMinute:%d\nSecond:%d\n", h, m, s);

    printf("Next minutes: ");
    scanf(" %d", &nextMin);

    m += nextMin;
    h += m / 60;
    m %= 60;
    h %= 24;

    printf("Hour:%d\nMinute:%d\nSecond:%d", h, m, s);
    return 0;
}
