#include <stdio.h>
void fibonacci( int a){
    int i=0,first=1,second=0,num;
    for(i=0;i<a;i++){
       if(i==0||i==1){
        int num=i;
  
       }
       else{
            num=first+second;
             
            second=first;
            first=num;
            }
            
          printf("%d ",num);     

    } 
}

int main(){
    int n;
    printf(" enter n ");
    scanf(" %d",&n);
    fibonacci(n);
    return 0;
}