
#include <stdio.h>
int main() {
    int num;
    for(int i = 0; i < 10; i++) {
        scanf("%d", &num);
        if(num < 0)
            continue;
        printf("%d ", num);
    }
    return 0;
}
