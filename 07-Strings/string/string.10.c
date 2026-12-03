#include<stdio.h>
#include<string.h>
int main(){
    int freq[256]={0},i,max=0;
    char str[100],maxChar;
    printf("Input the string:");
    gets(str);
    for(i=0;str[i]!=0;i++){
        freq[(int)str[i]]++;

    }
    for(i=0;i<256;i++)
    if(freq[i]>max){
        max=freq[i];
        maxChar=(char)i;
    }
    printf("The Highest frequency of character:%c\n",maxChar);
    printf("appears number of times:%d\n",max);
return 0;
}
