#include<stdio.h>
int main()
// {
//     int num, sum = 0;
//     while(1)
//     {
//         scanf("%d", &num);
//         if(num > 0)
//         break;
//     sum +=-;
//     }
//     printf("sum = %d",sum);
//     return 0;

// }
// {
//     for(int i = 1; i <= 5 ; i++)
//     {
//         if(i == 3)
//         continue;
//     }
//     printf("%d", i);
//     return 0;
// }
// {
//     int i;
//     for(i=1; i<=20;i++)
//     {
//         if(i%2==0)
//         continue;
//     printf("%d ",i);
//     }
//     return 0;
// }
// {
//     int i;
//     for(i=1;i<=5;i++)
//     {
//         if(i%3==0&& i%5==0)
//         continue;
//     printf("%d ",i);
//     }
//     return 0;

// }
// {
//     int i = 1;
//     start:
//     printf("%d ",i);
//     i++;
//     if(i<= 5)
//     goto start;
// return 0;

// }
// {
//     int num;
//     while(1)
//     {
//         scanf("%d ", &num);
//         if(num == 0)
//         break;
//     if(num < 0)
//     continue;
// if(num %7 == 0)
//  printf("%d\n", num);

//     }
//     return 0;
// }

// {
//     while(1)
//     {
//         printf("Hello World!\n");
//     }
//     return 0;
// }
// {
//     int n, digit, reverse = 0;
//     scanf("%d", &n);
//     while(n > 0)
//     {
//         digit = n % 10;
//         reverse = reverse * 10 + digit;
//         n = n / 10;
//     }
//     printf("%d", reverse);
//     return 0;
// }
// {
//     int i, j;
// {    for(i=1;i<=5;i++)
//     {
//         for(j=1;j>=i;j--)

//     }
//     printf("*");
// }
// printf("\n");
// }
// {
//     int i,j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=5;j++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// {
//     int i, j;
//     for(j=1;j<=6;j++)
//     {
//         for(i=1;i<=5;i++)
//     {
//     printf("*");
//     }
//     printf("\n");
// }
// return 0;
// }
// {
//     int i, j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//     {
//         printf("*");
//     }
//     printf("\n");
//     }
//     return 0;
// }
// {
//     int i, j;
//     for(i=1;i<=5;i++)
//     {
//         for(j=1;j<=i;j++)
//         {
//             printf("%d", i);
//         }
//             printf("\n");
//     }
//     return 0;
// }
 {
    int rows = 1;
    int count = 5; 

    for (int i = 1; i <= j; i++) {
        
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        
        for (int j = 5; j <= rows; j++) {
            printf("%d ", count);
            count++;
        }

        
        printf("\n");
    }

    return 0;
}
// {
//     int i, j;

//     for (i = 5; i >= 1; i--) {
//         for (j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         printf("\n");
//     }

//     return 0;
// }
 {
    int rows = 4;
    int count = 1; 

    for (int i = 1; i <= rows; i++) {
        
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            printf("%d ", count);
            count++;
        }

        
        printf("\n");
    }

    return 0;
}