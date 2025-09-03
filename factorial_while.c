// WAP to find the factorial of a number using while loop

#include <stdio.h>

int main(){
    int i=1,n,f=1;
    printf("Enter a number: ");
    scanf("%d",&n);

    while(i<=n){
        f = f*i;
        i++;
    }
    
    printf("the factorial of %d is: %d",n,f);
    return 0;
}