#include<stdio.h>

    struct circle{
    int r;
    float area,perimeter;
    };
   /* void display(struct circle c){
    printf("\nArea of the circle\n");
    printf("%f",c.area);
    printf("\nPerimeter of the circle\n");
    printf("%f",c.perimeter);
    }*/
    int main(){
        struct circle c;
        float pi=3.14;
        printf("Radius:");
        scanf("%d",&c.r);
        c.area=pi*c.r*c.r;
        c.perimeter=2*pi*c.r;
        //display(c);
        printf("\nArea of the circle\n");
    printf("%f",c.area);
    printf("\nPerimeter of the circle\n");
    printf("%f",c.perimeter);

return 0;
}
