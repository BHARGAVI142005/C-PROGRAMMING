#include<stdio.h>
#include<string.h>
int main(){
    char n[50];
    int i,alpha=0,digi=0,special=0;
    printf("Input the string:");
    gets(n);
    for(i=0;n[i]!=0;i++){
        if((n[i]>='A'&&n[i]<='Z')||(n[i]>='a'&&n[i]<='z')){
           alpha++;
        }
        else if(n[i]>='0'&&n[i]<='9'){
               digi++;
        }
        else
            special++;

    }
    printf("Number of alphabets in string:%d\n",alpha);
    printf("Number of digits in the string is:%d\n",digi);
    printf("Number of special characters in the string is:%d\n",special);
return 0;
}
