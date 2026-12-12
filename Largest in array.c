#include<stdio.h>
#include<limits.h>
int main(){
    int count=0;
    int arr[] = {1,2,33,55,666};
    for (int i = 1;i<5;i++){
        printf("%d\n",arr[i]);

    }
    int mx = arr[0];
    
    for (int i = 0;i<5;i++){
        if( mx>arr[i]) mx= arr[i];

        

    }
    printf("%d",mx);
    return 0;
}

