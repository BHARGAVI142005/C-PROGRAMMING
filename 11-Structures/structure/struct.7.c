#include<stdio.h>
  struct complex{
  float real;
  float img;
  };

int main(){
    struct complex c1,c2,sum,mul;
    printf("Enter the first real and imaginary number:");
    scanf("%f,%f",&c1.real,&c1.img);
    printf("Enter the Second real and imaginary number:");
    scanf("%f,%f",&c2.real,&c2.img);
    //adding
    sum.real=c1.real+c2.real;
    sum.img=c1.img+c2.img;
    //multiply
    mul.real=c1.real*c2.real-c1.img*c2.img;
    mul.img=c1.real*c2.img+c2.real*c1.img;

    printf("\nsum=%.2f+%.2f",sum.real,sum.img);
    printf("\nproduct=%.2f+%.2f",mul.real,mul.img);


return 0;
}
