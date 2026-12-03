#include<stdio.h>
    struct Employee{
    char name[50];
    int ID;
    int salary;

    };
void display(struct Employee e){
printf("\nHighest salary employee\ndisplay information\n");
printf("Name:%s\n",e.name);
printf("ID:%d\n",e.ID);
printf("Salary:%d\n",e.salary);

}
    int main(){
        struct Employee e1,e2,e3;
        printf("Name:");
        scanf("%s",&e1.name);
        printf("ID:");
        scanf("%d",&e1.ID);
        printf("Salary:");
        scanf("%d",&e1.salary);
        printf("Name:");
        scanf("%s",&e2.name);
        printf("ID:");
        scanf("%d",&e2.ID);
        printf("Salary:");
        scanf("%d",&e2.salary);
        printf("Name:");
        scanf("%s",&e3.name);
        printf("ID:");
        scanf("%d",&e3.ID);
        printf("Salary:");
        scanf("%d",&e3.salary);
        if(e1.salary>e2.salary&&e1.salary>e3.salary){
        display(e1);}
        else if(e2.salary>e1.salary&&e2.salary>e3.salary){
        display(e2);}
        else{
        display(e3);}



        return 0;
}

