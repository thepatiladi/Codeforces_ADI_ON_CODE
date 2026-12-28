#include <stdio.h>
int main()
{
    float n;
    scanf("%f",&n);
    if (0<=n&&n<=25)
    {
        printf("Interval ");
        printf("[0,25]");
    }
    
    else if (25<n&&n<=50)
    {
        printf("Interval ");
        printf("(25,50]");
    }
    else if (50<n&&n<=75)
    {
        printf("Interval ");
        printf("(50,75]");
    }
    else if (75<n&&n<=100)
    {
        printf("Interval ");
        printf("(75,100]");
    }
    else
    {
        printf("Out of Intervals");

    }
    return 0;
    
}