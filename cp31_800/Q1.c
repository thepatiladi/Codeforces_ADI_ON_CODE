#include <stdio.h>
int main()
{   
    int t;

    scanf("%d",&t);
    for(int d=0;d<t;d++)
    {
    int n,k,j,i;
    scanf("%d",&n);
    scanf("%d",&k);
    int a[n];
    for(int i=0; i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    //YES for k=1 only when array is already sorted
    //checking if it is already sorted or not
    int flag=0;
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
                flag++;
                
        }
    }
    if(flag==0 && (k>=1 && k<=n))              // already sorted array ke case me
        printf("YES\n");
    else if(flag!=0 && (k>1 && k<=n))          //not already sorted ke case me
        printf("YES\n");
    else
        printf("NO\n");    

    
    


    }
    return 0;
} 

//code forces pr void main nhi chlta
//and koshish krr jaha variable length array nhi chlti vha dynamic memory allocation use kr liya krr