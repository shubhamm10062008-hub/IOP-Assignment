#include <stdio.h>
int array(int n){
    int i,a[n];
    for(i=0;i<n;i++){
        
        printf("enter a[%d]",i);
        scanf("%d",&a[i]);
    }  
    int max=a[0]; 
    for(i=0;i<n;i++){
        if(max<a[i]){
            max=a[i];
        }

    } return max; 

}

int main(){
    int n;
    printf("enter n");
    scanf("%d",&n);
   int b=array(n);

     printf("%d",b);
    return 0;
}