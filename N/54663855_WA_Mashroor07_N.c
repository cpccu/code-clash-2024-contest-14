#include <stdio.h>

int hasDistinctDigits(int y) {
    int digits[10] = {0};
    while (y > 0) {
        int digit = y % 10;
        if (digits[digit]) {
            return 0;
        }
        digits[digit] = 1;
        y /= 10;
    }
    return 1;
}

int main() {
    int y;
    scanf("%d", &y);
    
    if (y < 1000 || y > 9000) {
        printf("Invalid year. Please enter a year between 1000 and 9000.\n");
        return 1; // Exit with an error code
    }

    for (int nextYear = y + 1; nextYear <= 9000; nextYear++) {
        if (hasDistinctDigits(nextYear)) {
            printf("%d\n", nextYear);
            return 0;
        }
    }

    return 0;
}
