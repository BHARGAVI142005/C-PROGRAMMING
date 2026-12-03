#include<stdio.h>
#include<string.h>
int main(){
    char str[]="w3resources.com";
    int length=strlen(str);
    printf("Reversed number:\n");
    for(int i=length-1;i>=0;i--){
     printf("%c ",str[i]);
    }

return 0;
}



