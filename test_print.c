#include <stdio.h>

int main(void)
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 50 && marks <= 100)
    {
        printf("You have passed.\n");
        printf("Congratulations!\n");
    }
    else if (marks >= 0 && marks < 50)
    {
        printf("You have failed.\n");
        printf("Sorry, you have to retake the exam!\n");
    }
    else
    {
        printf("Invalid marks. Please enter a value between 0 and 100.\n");
    }

    return 0;
}