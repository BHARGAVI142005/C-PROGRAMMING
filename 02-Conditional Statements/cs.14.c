#include<stdio.h>
int main(){
    float bmi,m,kg;
    printf("Enter the weight and height:");
    scanf("%f %f",&kg,&m);
    m=m/100;
    bmi=kg/(m*m);
    printf("%f\n",bmi);
    if(bmi<18.5){
        printf("Underweight");
    }
    else if(bmi>=18.5&&bmi<22.9){
        printf("Avg Weight");
    }
    else{
        printf("Over Weight");
    }

return 0;
}
