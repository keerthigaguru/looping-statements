#include <stdio.h>

int main()
{
    int n, temp, rev = 0, d;
    printf("Enter the number:");
    scanf("%d", &n);
    temp = n;
    while (n > 0)
    {
        d = n % 10;
        rev = (rev * 10) + d;
        n = n / 10;
    }
    if (temp == rev)
        printf("The given number is palindrome\n");
    else
        printf("The given number is not palindrome\n");
    return 0;
}
