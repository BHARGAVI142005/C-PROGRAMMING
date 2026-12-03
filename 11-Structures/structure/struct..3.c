#include<stdio.h>
    struct book{
    char title[50];
    char author[50];
    int price;
    };
void display(struct book b){
printf("\ndisplay information\n");
printf("Title:%s\n",b.title);
printf("author:%s\n",b.author);
printf("price:%d\n",b.price);

}
    int main(){
        struct book b1,b2,b3;
        printf("Title:");
        scanf("%s",&b1.title);
        printf("Author:");
        scanf("%s",&b1.author);
        printf("price:");
        scanf("%d",&b1.price);
        printf("Title:");
        scanf("%s",&b2.title);
        printf("Author:");
        scanf("%s",&b2.author);
        printf("price:");
        scanf("%d",&b2.price);
        printf("Title:");
        scanf("%s",&b3.title);
        printf("Author:");
        scanf("%s",&b3.author);
        printf("price:");
        scanf("%d",&b3.price);
        //high price
        if(b1.price>b2.price&&b1.price>b3.price){
        display(b1);}
        else if(b2.price>b1.price&&b2.price>b3.price){
        display(b2);}
        else{
        display(b3);}

        //low price
        if(b1.price<b2.price&&b1.price<b3.price){
        display(b1);}
        else if(b2.price<b1.price&&b2.price<b3.price){
        display(b2);}
        else{
        display(b3);}


        return 0;
}

