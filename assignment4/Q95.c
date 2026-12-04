#include <stdio.h>

struct employee {
    char employeename[50];
    int employeeNo;
    float basicpay;
};
    
void input(struct employee*s,int n){
      for(int i=0;i<n;i++){
        printf("ent employee name:");
        scanf(" %49[^\n]",(*(s+i)).employeename);
        printf("ent employee no:");
        scanf("%d",&((*(s+i)).employeeNo));
        printf("ent employee basic pay:");
        scanf("%f",&((*(s+i)).basicpay));

      }
}
void display(struct employee*s,int n){
      for(int i=0;i<n;i++){
        printf("ent employee name:%s ,employee no : %d  ,employee basic pay: %f \n",(*(s+i)).employeename,(*(s+i)).employeeNo,(*(s+i)).basicpay);
       
      }
}
    
int main(){
    int n;
    printf("entern:");
    scanf("%d",&n);
     struct employee s[n];
    input(s,n);
    display(s,n);

    return 0;
}