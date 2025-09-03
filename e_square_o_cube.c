// WAP to accept two no. from a user and display the squares of even and cube of odd numbers

#include <stdio.h>

int main(){
    int a,b;
    printf("Enter an integer: ");
    scanf("%d",&a);
    printf("Enter another integer: ");
    scanf("%d",&b);

    if (a%2==0){
        printf("Even (Square): %d\n",a*a);
    }
    else{
        printf("Odd (Cube): %d\n",a*a*a);
    }

    if (b%2==0){
        printf("Even (Square): %d\n",b*b);
    }
    else{
        printf("Odd (Cube): %d\n",b*b*b);
    }

}


