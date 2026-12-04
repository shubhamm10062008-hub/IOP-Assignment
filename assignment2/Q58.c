#include <stdio.h>


int main(){
    int a[10]={12,54,87,231,981,5114,5515,6554,9948,9969};
int i,j ,num;
printf(" enter num to search");
scanf("%d",&num);
int low=0,high=9,mid=(low+high)/2;
while(low<=high){
    if (a[mid]==num){
        printf("the number is found at index %d",mid);
        break;
    }
    else if (a[mid]<num){
        low=mid+1;
        mid=(low+high)/2;
    }
    else if (a[mid]>num){
        high=mid-1;
        mid=(low+high)/2;
    }
    
    
}
 if (low>high){
   printf("the number is not found");
}
return 0;
}