#include <stdio.h>

int main()
{
    int n, i;
    int s = 0;
    printf("Enter the number:");
    scanf("%d", &n);
    for (i = 1; i < n; i++)
    {
        if ((n % i) == 0)
        {
            s = s + i;
        }
        continue;
    }
    if (s == n && n > 0)
        printf("The given number is perfect\n");
    else
        printf("The given number is not perfect\n");
    return 0;
}
