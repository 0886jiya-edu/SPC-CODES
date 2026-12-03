#include<stdio.h>
int main()
// sum = 1 + 2 + 3 + 4 + 5 = 15 
// {
//     int i, sum = 0;
//     for(i = 1; i <= 5; i++)
//     {
//         sum = sum + i;
//     }
//     printf("Sum = %d", sum);
//     return 0;
// }
// multiplication table of 5
// {
//     int i;
//     for(i = 1; i <= 10; i++)
//     {
//         printf("5 * %d = %d\n",i ,5 * i);
//     }
//     return 0;
// }
// factorial of 5
{
    int i, factorial = 1;
    for(i = 1; i <= 5; i++)
    {
        factorial = factorial * i;
    }
    printf("Factorial = %d", factorial);
    return 0;
}