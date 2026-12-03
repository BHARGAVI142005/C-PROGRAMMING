#include<stdio.h>
int main(){
    int h;
    printf("Enter the height:");
    scanf("%d",&h);
    if(h>=175){
        printf("The person is Tall");
    }
    if(h<160){
        printf("The person is dwarf");
    }
return 0;
}
