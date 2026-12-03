#include<stdio.h>
int main(){
    int m,c,p,tmpc,tmp;
    printf("Marks in physics:");
    scanf("%d",&p);
    printf("Marks in chemistry:");
    scanf("%d",&c);
    printf("Marks in maths:");
    scanf("%d",&m);
    printf("Marks in physics,maths,chemistry:");
    scanf("%d",&tmpc);
    printf("Marks in physics,maths:");
    scanf("%d",&tmp);
    if((m>=65)&&(p>=55)&&(c>=50)&&(tmpc>=190)||(tmp>=140)){
        printf("The student is eligible");
    }
    else{
        printf("The student is not eligible");
    }

return 0;
}
