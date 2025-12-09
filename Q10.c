#include <stdio.h>

int main() {
    int number;
    printf("Enter number (enter 0 to stop):\n");
    while (1) { 
        scanf("%d", &number);
        if (number == 0) {   
            break;
        }
        printf("You entered: %d\n",number);
    }
    printf("program ended You entered 0.\n");
    return 0;
}
