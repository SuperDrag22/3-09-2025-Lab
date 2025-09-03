// WAP to accept a number from the user and chceck whether it is a prime number or not

#include <stdio.h>

int main(){
    int a,i,isprime = 1;
    printf("Enter a number: ");
    scanf("%d",&a);

    if (a<=0){
        printf("Enter a valid number other than 0 and -ve integer!");
    }
    else if (a==2){
        printf("Prime!");
    }
    else{
        for(i=3;i<a;i++){
            if (a%i==0){
                isprime = 0;
                break;
            }
        }
    }
    if (isprime){
        printf("Prime!");
    }
    else{
        printf("Not a prime!");
    }
}