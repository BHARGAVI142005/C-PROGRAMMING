#include<stdio.h>
int main(){
    char n[50];
    printf("Input a string :");
    scanf("%s",&n);
    printf("The length of the given string %s is :%zu",* &n,strlen(* &n));
return 0;
}
