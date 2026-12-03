#include<stdio.h>
#include<string.h>
int main(){
    char n[50];
    int i,vowel=0,consonant=0;
    printf("Input the string:");
    gets(n);
    for(i=0;n[i]!='\0';i++){
        if((n[i]=='a'||n[i]=='e'||n[i]=='i'||n[i]=='o'||n[i]=='u')||(n[i]=='A'||n[i]=='E'||n[i]=='I'||n[i]=='O'||n[i]=='U')){
            vowel++;
        }
        else if((n[i]>='b'&&n[i]<='z')||(n[i]>='B'&&n[i]<='Z')){
            consonant++;
        }
    }
    printf("The total no. of vowels:%d\n",vowel);
    printf("The total no. of cosonant:%d\n",consonant);
return 0;
}
