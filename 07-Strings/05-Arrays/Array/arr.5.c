#include <stdio.h>
int main(){
    int a[100], i, j, k, n, count = 0, found;
    printf("Enter the number: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++)
    {
        found = 0;
        // Check if a[i] appeared before
        for(k = 0; k < i; k++)
        {
            if(a[i] == a[k])
            {
                found = 1;
                break;
            }
        }
        if(found == 1)
            continue;
        // Check whether a[i] has a duplicate
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                break;
            }
        }
    }
    printf("Number of duplicate elements = %d", count);
    return 0;
}
