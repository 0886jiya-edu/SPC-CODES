#include<stdio.h>
int main()
// {
//  int x=5, y=10;
//  int z;
//  z =x*2+y;
//  printf("output=%d",z);
//  return 0;
 
// }
// {
//     int x= 50, y=5;
//     int z;
//     z=x/2 +y;
//     printf("the value of z %d, z")
//     return 0;
// }
// {printf(5+"ABCDEQuiz");
// return 0;
// }
// {
//     char a[50];
// scanf("%4s", a);
//     return 0;
// }
// {int number;
// printf("Enter an integer: ");
// scanf("%d, &number");
// if(number<0)
// {
//     printf("You entered %d.\n", number);

// }
// printf("The if statement is easy.");
// return 0;
// }
//semicolon ends the if statement immediately
// {
//     int a;
//     printf("enter a");
//     scanf("%d, &a");
//     if (!a)
//     {
//         printf("inside of\n");
//     }
//     printf("\n value of a=%D",a);
//     printf("\n outside of if block");
//     return 0; 
// }
// {
//     int x=22;
//     if("x=10")
//     printf("TRUE");
//     else
//     {
//     printf("FALSE");
//     }
//     return 0;
// }
// {
//     int score;
//     printf("Enter your score: ");
//     scanf("%d", &score);
//     if (score > 100 && score < 0)
//     {
//         printf("INVALID");
//     }
//     else if (score >= 75)
//     {
//         printf("Grade A");
//     }
//     else if (score >= 50)
//     {
//         printf("Grade B");
//     }
//     else if (score >= 35)
//     {
//         printf("Grade C");
//     }
//     else
//     {
//         printf("Grade D")
//     }
//     return 0;
// }
// {
//     char ch;
//     {
// printf("Enter the character: ");
//     }
// scanf("%c", &ch);
// if(ch >= 'A' && ch <= 'Z')
// {
//     printf("Uppercase letter");
// }
//  else if(ch >= 'a' && ch<= 'z')
//  {
//     printf("Lowercase letter");
//  }
//  else if(ch >= '0' && ch <='9')
//  {
//     printf("Digit");
//  }
//  else 
//  printf("Speacial character");
// return 0;

// }

{int units;
float bill;
printf("Enter electricity units: ");
scanf("%d", &units);
if (units <= 100)
{
    bill= units*2;
}
else if (units <= 600)
{
    bill=(100*2)+(200*3)+(units-300)*5;
}
else
{
    bill=(100*2)+(200*3)+(300*5)+(units-600)*8;
}
bill=bill+100;
printf("Total Electricity Bill=%.2f", bill);
return 0;
}