#include <stdio.h>


int main(){
    int a[3][3],b[3][3],c[3][3],i,j,k,n=3;
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("enter a[%d][%d]: ",i,j);
                scanf("%d",&a[i][j]);
            
        }printf("\n");
    }
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("enter b[%d][%d]:",i,j);
                scanf("%d",&b[i][j]);
            
        }printf("\n");
    }
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            c[i][j]=0;
            for(k=0;k<n;k++){
                c[i][j]+=a[i][k]*b[k][j];}
                
        }
    }
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            
                printf("%d ",c[i][j]);
   
            
        }printf("\n");
    }

    return 0;
}