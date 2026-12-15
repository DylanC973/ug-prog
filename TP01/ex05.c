#include <stdio.h>

int main(void) {
    int number;
    int i;
    int sum;

    number = 4;
    sum = 0;
    i = 1;
    while (i <= number) {
        sum = sum + i;
        i = i + 1;
    }
    printf("%d", sum);
    return 0;
}