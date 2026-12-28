#include <stdio.h>
int main()
{
    int n,k,m,d,t,y;
    scanf("%d",&t);
    for(int y=0;y<t;y++)
    {
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    
    for(k=0;k<n-1;k++)
    {
        if(a[k+1]!=a[k])        //checking if all the elements in the array are same
            break;
            

    } 
    if(k==n-1) 
        printf("Yes\n");
    else
    {
        m=0;
        d=0;
        int num1,num2,f_num1,f_num2;     //checking if there are only two distinct numbers
        num1=a[0];
        f_num1=0;
        f_num2=0;
        for (int j=0;j<n;j++)
        {
            while(a[j]!=num1 && m==0)
            {
                num2 = a[j];
                m++;
            } 
                

            //i have stored values in num1 and num2
            if(a[j]!=num1 && a[j]!=num2)    //i.e more than two distinct numbers
            {
                printf("No\n");
                d++;
                break;
            }


        }
        //seperate loop for counting frequency of num1 and num2
        for(int j=0;j<n;j++)
        {
            if(a[j]==num1)
                f_num1++;
            if(a[j]==num2)
                f_num2++;    
        }
        if(d==0)  //i.e only two distinct numbers
        {
            if(n%2==0 && (f_num1==f_num2))
                printf("Yes\n");
                
            else if(n%2!=0 && ((f_num1-f_num2==1)||(f_num2-f_num1==1)))
                printf("Yes\n");
            else
                printf("No\n");        
        }
            

    }    
}
return 0;
        
}