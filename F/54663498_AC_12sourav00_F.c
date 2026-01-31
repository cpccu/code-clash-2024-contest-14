#include <stdio.h>

int main() {
    int k, n, w;
    int total_cost = 0;

    
    scanf("%d %d %d", &k, &n, &w);

    
    for (int i = 1; i <= w; i++) {
        total_cost += i * k;
    }

    
    int borrow = total_cost - n;
    if (borrow < 0) {
        borrow = 0;
    }

    
    printf("%d\n", borrow);

    return 0;
}
