#include <stdio.h>
int main()                     //simple even and odd number se nhi hoga qki agar tu input 2 dalega toh tera program toh "YES" ans dega lekin 2 cannot be divided further in two even numbers
{                              //applying nested loops
    int w,flag;
    flag = 0;
    scanf("%d",&w);
    for (int i=1;i<w;i++)
    {
        for(int j=1;j<w;j++)
        {
            if(i%2==0 && j%2==0 && i+j == w)
            {
            
            flag++ ;
            break;
            }
            
        }
    }


    if (flag > 0)
    printf("YES");
    else 
    printf("NO");


    return 0;
}