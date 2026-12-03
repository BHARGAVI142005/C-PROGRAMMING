#include<stdio.h>
int main(){
    float c,f;
    printf("Input a temperature(in centigrade):");
    scanf("%f",&c);
    f=(c*9.0/5.0)+32;
    printf("%f degrees Fahrenheit.",f);
return 0;
}
