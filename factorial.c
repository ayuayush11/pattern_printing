#include <stdio.h>
int factorial(int x){
    int fact = 1;
    for (int i =1 ;i<=x;i++){
        fact = fact*i;
        
    }
    return fact;
}
int main(){
    int n,result ;
    printf("Enter your number : ");
    scanf("%d",&n);
    result = factorial(n);
    printf(" factorial of %d is %d",n,result);
    if (n<0){
        printf("Invalid number !!!");
    }
    return 0;
}