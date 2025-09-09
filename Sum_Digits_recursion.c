#include <stdio.h>
int sum_digits(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n % 10 + sum_digits(n / 10);
}
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("The sum of the digits of %d is %d\n", num, sum_digits(num));
    return 0;
}
