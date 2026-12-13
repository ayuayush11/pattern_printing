#include<stdio.h>
int main(){
    int n;
    printf("enter row wanted: ");
    scanf("%d",&n);
    for(int i = 0;i<=n;i++){
        for(int j = n;j>n-i;j--){
            printf(" ");
        }
        for(int k=n;k>i;k--){
            printf("* ");
        }
        printf("\n");
    }
    return 0;




}