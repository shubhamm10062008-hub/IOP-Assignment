#include <stdio.h>


int main(){
    int n,i;
    printf(" enter n :");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf(" a[%d]",i);
        scanf("%d",&a[i]);
    } 
    int num,count=0;
     printf(" number(which occurence has to be found) :");
    scanf("%d",&num);
     for(i=0;i<n;i++){
       if(num==a[i]){
           count++;
       }
    } 
    printf(" number of occurence of %d is : %d",num,count);
    return 0;
}