#include<stdio.h>
int main(){
    int n,i,j,k;
    printf("Enter the number of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)// loop for line changing
    {
        for(j=n;j>=i;j--){ //loop for spaces
            printf(" ");
        }
        for(k=1;k<=i;k++)//loop for stars
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;

}