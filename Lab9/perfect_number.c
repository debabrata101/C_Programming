#include <stdio.h>
int main() {
    printf("Perfect numbers from 1 to 1000:\n");

    for (int i = 1; i <= 1000; i++) {
        int sum = 0;

        for (int j = 1; j < i; j++) {
            if (i % j == 0) {
                sum += j;
            }
        }

        if (sum == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}