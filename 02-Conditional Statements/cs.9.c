#include<stdio.h>
int main(){
    int x,y;
    printf("Enter two numbers:");
    scanf("%d %d",&x,&y);
    if(x>0&&y>0){
        printf("(%d,%d)is in first quadrant",x,y);
    }
    else if(x<0&&y>0){
        printf("(%d,%d)is in second quadrant",x,y);
    }
    else if(x<0&&y<0){
        printf("(%d,%d)is in third quadrant",x,y);
    }
    else if(x>0&&y<0){
        printf("(%d,%d)is in fourth quadrant",x,y);
    }
return 0;
}
