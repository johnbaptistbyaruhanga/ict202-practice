#include <stdio.h>

int main(void)
{
    int marks;

    printf("Enter student marks: ");
    scanf("%d", &marks);

    if (marks >= 80 && marks <= 100)
    {
        printf("GRADE: A.\n");
    }
    else if (marks >= 70 && marks <= 79)
    {
        printf("GRADE: B.\n");
    }
    else if (marks >= 60 && marks <= 69)
    {
        printf("GRADE: C.\n");
    }
    else if (marks >= 50 && marks <= 59)
    {
        printf("GRADE: D.\n");
    }
    else if (marks >= 0 && marks < 50)
    {       
        printf("GRADE: F.\n");
        
    }
    else
    {
        printf("Invalid marks. Please enter a value between 0 and 100.\n");
    }

    return 0;
}