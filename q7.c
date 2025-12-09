#include <stdio.h>
int main(){
    int n = 10, num1= 0, num2 = 1, next_term;
    printf("Fibonacci Series  ");
    for (int i = 1; i <= n; ++i) {
        printf("%d,", num1);
        next_term = num1+num2;
        num1 = num2;
        num2 = next_term;
    }
    return 0;
}
