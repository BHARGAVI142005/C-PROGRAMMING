
// range of perfect numbers using function
#include <stdio.h>

int isPerfect(int n)
{
    int i, sum = 0;
    for(i = 1; i < n; i++)
    {
        if(n % i == 0)
            sum = sum + i;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}

int main()
{
    int start, end, i;

    printf("Enter range: ");
    scanf("%d %d", &start, &end);

    printf("Perfect numbers are: ");

    for(i = start; i <= end; i++)
    {
        if(isPerfect(i))
            printf("%d ", i);
    }

    return 0;
}
