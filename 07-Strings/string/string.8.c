#include<stdio.h>
#include<string.h>
int main(){
    char n1[50],n2[50];
    printf("Input the string:");
    gets(n1);
    strcpy(n2,n1);
    printf("The first string is:%s\n",n1);
    printf("The second string is:%s\n",n2);

return 0;
}
