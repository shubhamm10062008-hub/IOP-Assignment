#include <stdio.h>
int big(int *p,int n){
    int max= *p;
    for(int i=0;i<n;i++){
         if(*(p+i)>max){
            max=*(p+i);
         }
    }
    return max;
}

int main(){
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        
        scanf(" %d",&arr[i]);
    }
    
    int len=sizeof(arr)/sizeof(arr[0]);
    printf("the biggest number is %d",big(arr,n));

    return 0;
}