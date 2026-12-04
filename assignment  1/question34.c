#include <stdio.h>


int main(){
    int n,i,next,first=0,second=1;
    printf("enter n:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        if(i<2){
            next=i;

        }
        else{
            next=first+second;
            first=second;
            second=next;
        }
        printf("%d  ",next);
    }
    return 0;
}