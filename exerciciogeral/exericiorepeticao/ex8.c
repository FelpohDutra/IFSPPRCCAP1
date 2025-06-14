#include <stdio.h>

int main() {
    int n;

    for (n = 0; n <= 1000; n++) {
        if (n % 3 == 0 && n % 5 == 0) {
            printf("%d\n", n);
        }
    }

    return 0;
}