#include<stdio.h>
int main()
// {
//     printf("Hello!\n");
//     goto end;
//     printf("Welcome!\n");
//     end:
//     printf("Goodbye\n");
//     return 0;
// }
{
    start:
    printf("Hello!\n");

    goto start;

    return 0;
}