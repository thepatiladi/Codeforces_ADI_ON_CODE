//concept used...             dekh, jo bhi M*N ara h.....jese 4x3 12 hota h ...toh uska aadha mtlb 6 domino aa skte h
//                                        ya 5*7 = 35 ara toh ...(35-1)/2 i.e 34/2 i.e 17 domino aa skte h.....(concept made by own on pen and paper)

#include <stdio.h>
int main()
{
    int M,N;
    scanf("%d %d",&M,&N);
    int t = M*N;

    if(t%2==0)
    {
        printf("%d",t/2);
    }
    else
    {
        t = t-1;
        printf("%d",t/2);
        
    }
    return 0;
}