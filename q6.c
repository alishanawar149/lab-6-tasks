#include <stdio.h>
int main(){
        int n = 7;
        int prime = 1; 
        for(int i=2 ; i<=n/2 ; i++){
            if(n%i == 0){
                prime = 0;
                break;
            }
        }
        if(prime && n > 1){
            printf("%d is  prime num.\n",n);
        } else {
            printf("%d is not  prime num.\n",n);
        }
}
