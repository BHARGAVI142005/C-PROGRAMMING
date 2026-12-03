#include<stdio.h>
    struct Student{
    char name[50];
    int age;
    int marks;
    float avg;
    };
void display(struct Student s){
printf("\ndisplay information\n");
printf("Name:%s\n",s.name);
printf("Age:%d\n",s.age);
printf("Marks:%d\n",s.marks);
printf("Average:%f\n",s.avg);
};


    int main(){
        struct Student s1,s2;
        printf("Name:");
        scanf("%s",&s1.name);
        printf("Age:");
        scanf("%d",&s1.age);
        printf("Marks:");
        scanf("%d",&s1.marks);
        s1.avg=s1.marks/5.0;
        printf("Name:");
        scanf("%s",&s2.name);
        printf("Age:");
        scanf("%d",&s2.age);
        printf("Marks:");
        scanf("%d",&s2.marks);
        s2.avg=s2.marks/5.0;
        display(s1);
        display(s2);
        return 0;
};
