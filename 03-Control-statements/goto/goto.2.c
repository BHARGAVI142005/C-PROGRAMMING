#include<stdio.h>
int main(){
    int op;
    menu:
        printf("1.Idly sambar\n");
        printf("2.Masala dosa\n");
        printf("3.Exit\n");
    order:
        printf("Enter the option:1 or 2 or 3: ");
        scanf("%d",&op);


    if(op==1){
        printf("check menu:\n");
        goto menu;
    }
    else if(op==2){
        printf("place order:\n");
        goto order;
    }
    else if(op==3){
        printf("Exit:\n");
        goto end;
    }
end:
return 0;
}
