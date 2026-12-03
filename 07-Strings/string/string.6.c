 #include<stdio.h>
#include<string.h>
int main(){
    char n1[50],n2[50];
    int i=0,equal=1;
printf("Input the 1st string:");
scanf("%s",&n1);
printf("Input the 2nd string:");
scanf("%s",&n2);
for(i=0;n1[i]!='\0'&&n2[i]!='\0';i++){
    if(n1[i]!=n2[i]){
        equal=0;
        break;
    }
}
    if(n1[i]!='\0'||n2[i]!='\0')
        equal=0;
    if(equal)
        printf("Strings are equal");
    else
        printf("strings are not equal");
    return 0;
}
