#include<stdio.h>
int main(){
    int m=29;
    printf("Address of m=%p\n",&m);
    printf("Value of m=%d\n\n",m);
    int *ab=&m;
    printf("now ab is assigned with the address of m.\n");
    printf("address of pointer ab=%p\n",& *ab);
    printf("content of pointer ab=%d\n\n",*ab);

    m=34;
    printf("The value of m assingned to 34 now.\n");
    printf("Address of pointer ab=%p\n",& *ab);
    printf("content of pointers ab=%d\n\n",*ab);
    *ab=7;
    printf("The pointer variable ab is assigned with the value 7 now.\n");
    printf("Address of m :%p\n",&m);
    printf("Value of m :%d\n",m);

return 0;
}
