#include <stdio.h>
int main(){
    float CM,M,P,C,E;
    printf("marks obtained in M (outof 200):");
    scanf("%f",&M);
    printf("marks obtained in P (outof 200):");
    scanf("%f",&P);
    printf("marks obtained in C(outof 200):");
    scanf("%f",&C);
    printf("marks obtained in E (outof 100):");
    scanf("%f",&E);
    CM=(M/2)+(P/2)+(C/2)+E;
    printf ("thecutoff marks is %f\n",CM);  
    return 0;
}