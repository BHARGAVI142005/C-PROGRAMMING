#include<stdio.h>
int main(){
    int m=10,n,o;
    printf("Pointer:Show the basic declaration of pointer:\n");
    printf("-----------------------------------------------\n");
    int *z = &m;
    printf("z stores the address of m= %p\n",z);
    printf("*z stores the value of m=%d\n",*z);
    printf("&m is the address of m=%p\n",&m);
    printf("&n is the adress of n=%p\n",& n);
    printf("&o is the adress of o=%p\n",& o);
    printf("&z is the adress of z=%p\n",& z);

return 0;
}
