#include <stdio.h>


int main(){
     int n ,i,j,s,k;
    printf("enter n:");
    scanf("%d",&n);
    int a[n];
    for(i=1;i<=4;i++){
        printf("enter a[%d]",i-1);
        scanf("%d",&a[i-1]);
    }
    for(k=0;k<n;k++){
        printf("%d ",a[k]);
    }printf("\n");
     
    for(i=1;i<n-1;i++){
         for(k=0;k<i;k++){
             printf(" ");
         }
            for(s=0;s<n-i;s++){
                int k=a[s+1]-a[s];
                if(k<0){
                    k=-k;
                }
                printf("%d ",k);
                a[s]=k;
            }

            printf("\n");
            }

    

    

    return 0;
}