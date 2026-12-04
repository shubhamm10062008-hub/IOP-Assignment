#include <stdio.h>
int main(){
    int maths,physics,chemistry,english, hindi;
    printf("obtained marks in maths (out of 100):");
    scanf("%d",&maths);
    printf("obtained marks in english (out of 100):");
    scanf("%d",&english);
    printf("obtained marks in hindi(out of 100):");
    scanf("%d",&hindi);
    printf("obtained marks in chemistry (out of 100):");
    scanf("%d",&chemistry);
    printf("obtained marks in physics (out of 100):");
    scanf("%d",&physics);

    float percentage;
    //total marks is equal to 500
    percentage = ((maths + physics+ chemistry + hindi +english)/500.0)*100;
    if (percentage>90&&percentage<100){
        printf("he gets A division");
    }
    else if(percentage<90&&percentage>80){
        
        printf("he gets B division");
    }
    
    else if(percentage<80&&percentage>70){
        
        printf("he gets C division");
    }
    else if(percentage<70&&percentage>60){
        
        printf("he gets D division");
    }
    else if(percentage<60&&percentage>40){
        
        printf("he gets E division");
    }
    else{
        printf("he is FAIL");
        
    }
 

    return 0;
}