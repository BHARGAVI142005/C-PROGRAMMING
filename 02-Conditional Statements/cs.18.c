#include<stdio.h>
int main(){
    int  marks;
    printf("Enter the marks:");
    scanf("%d",&marks);
    if(marks<35){
        printf("Student failed with F grade");
    }
    else if(marks<=50){
        printf("Student passed with D grade");
    }
    else if(marks<=70){
        printf("Student passed with C grade");
    }
    else if(marks<=80){
        printf("Student passed with B grade");
    }
    else if(marks<=90){
        printf("Student passed with A grade");
    }
    else{
        printf("Student passed with O grade");
    }

return 0;
}
