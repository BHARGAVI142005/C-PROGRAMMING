#include<stdio.h>
int main(){
    char fname[50],lname[50];
    int year;
    printf("Input your first name:");
    scanf("%s",&fname);
    printf("Input your Last name:");
    scanf("%s",&lname);
    printf("Input your year of birth:");
    scanf("%d",&year);
    printf("%s %s %d",fname,lname,year);
return 0;
}
