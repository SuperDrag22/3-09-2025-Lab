// WAP to check whether a given number is a part of fibnacci series or not

#include <stdio.h>

int main(){
    int a=0,b=1,c,i,n;

    printf("Enter the number of terms: ");
    scanf("%d",&n);
    // printf("%d %d ",a,b);
    
    for(i=2;i<n;i++){
        c = a + b;

        if (c==n){
            printf("Yes it is a part of fibonacci");
        }
        else{
            printf("No this is not a part of fibonacci");
            break;
        }

        // printf("%d ",c);
        a = b;
        b = c;
    }
    return 0;
}