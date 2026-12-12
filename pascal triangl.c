#include <stdio.h>
int factorial(int x){
    int fact = 1;
    for (int i =1 ;i<=x;i++){
        fact = fact*i;
        
    }
    return fact;
    
}
int combinational(int n ,int r){
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr ;
}
int main(){
    int a,c;
   printf("Enter row number: ");
   scanf("%d",&a);
   for(int i =0;i<=a;i++){
    for (int j = 0;j<=i;j++){
        c = combinational(i,j);
        printf("%d",c);
    }
    printf("\n");
   }

    return 0;
}
