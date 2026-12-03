// Ques. user se integer aur decimal number input lekar print kro.
#include<stdio.h>
int main()
{
    int age;
    float height;
    printf("Enter age and height : ");
    scanf("%d %f", &age, &height);
        printf("age = %d\n", age);
        printf("height = %.1f\n", height);
    return 0;
}