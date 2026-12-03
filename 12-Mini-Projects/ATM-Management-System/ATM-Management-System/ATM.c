#include<stdio.h>
int main(){
    int n;
    int count=0;
    int password=12345;
    while(count<3){
         printf("\nEnter the PIN code:");
         scanf("%d",&n);
         if(n==password){
            printf("Login Sucessfully\n");
            display();
            break;
         }
        else if(n != password){
              count++;

              printf("Wrong Password!\n");

             if(count == 3){
                printf("Too many attempts.\n");
                printf("Account Locked!\n");
              }
             else{
                  printf("%d Attempts Left", 3-count);
            }
}

}

return 0;
}

    void display(){
    int op,balance=5000,amount,min=500;
    printf("**SELECT AN OPTION**");
    printf("\n1.Deposit");
    printf("\n2.Withdraw");
    printf("\n3.Balance Check");
    printf("\n4.Exit");

    while(1){
        printf("\n\nEnter your option:");
        scanf("%d",&op);

    if(op==1){
        printf("Enter the amount:");
        scanf("%d",&amount);
        balance=amount+balance;
        printf("Your Account Balance:%d\n",balance);
    }
    else if(op==2){
        printf("Enter the amount:");
        scanf("%d",&amount);
        balance=balance-amount;
        if(balance<min){
            printf("Below the Minimum Balance:%d\n",balance);
        }
        else{
            printf("Your Account Balance:%d\n",balance);
        }
    }
    else if(op==3){
        printf("Your Balance amount is:%d\n",balance);

    }

    else if(op==4){
        printf("***THANK YOU!***");
        break;}
    else {
        printf("Invalid option\n");

        }

    }}

