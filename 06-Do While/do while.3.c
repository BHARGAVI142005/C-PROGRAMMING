#include<stdio.h>
int main(){
    int n,esum=0,osum=0;
    printf("Expected output:\n");
    do{
      if(n%2==0){
      esum+=n;
     }
    else{
        osum+=n;
    }
    n++;
    }

    while(n<=50);
    printf("sum of even numbers: %d\n",esum);
    printf("sum of odd numbers: %d",osum);

return 0;
}
