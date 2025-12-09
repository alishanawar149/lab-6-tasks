#include <stdio.h>

int main() {
    int n,factorial = 1;
    
    for (int i = 1; i <= 5; i++) {
        factorial = factorial * i;
    }

    printf("Factorial of %d = %d\n", n, factorial);

    return 0;
}
