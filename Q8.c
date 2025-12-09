#include <stdio.h>

int main() {
    int n = 121,original = n,reversed = 0, remainder;
    while (n != 0) {
        remainder = n % 10;             
        reversed = reversed * 10 + remainder;  
        n = n / 10;                      
    }

    if (original == reversed) {
        printf("%d is palindrome .\n", original);
    } else {
        printf("%d is not  palindrome.\n", original);
    }

    return 0;
}
