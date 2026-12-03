#include<stdio.h>
int main(){
    float v,r;
    const float pi=3.14;
    printf("Input the radius of the sphere :");
    scanf("%f",&r);
    v=4.0/3.0*pi*(r*r*r);
    printf("The volume of sphere:%f",v);
return 0;
}

