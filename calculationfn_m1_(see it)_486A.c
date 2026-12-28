#include <stdio.h>
#include <math.h>
int main()
{
    int n,i,sum;
    sum = 0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        sum = sum + pow(-1,i)*i  ;

    }
    printf("%d",sum);

    return 0;
}

// iss program me dikkat yeh aari h ki,
//jab input 1000000000 daaloge toh run time exceeded ka error ara.....so you have to think of a more efficient method