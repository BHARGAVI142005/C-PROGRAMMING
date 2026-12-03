#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i,words=0;
    printf("Input the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        if(str[i]!=' '&&str[i]!='\n'&&str[i]!='\t'){
            if(str[i+1]==' '||str[i+1]=='\n'||str[i+1]=='\t'||str[i+1]=='\0')

            words++;}
    }
    printf("%d",words);
    return 0;
    }
