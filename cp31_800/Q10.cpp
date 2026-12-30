#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int k=0;k<t;k++)
    {
    int i,j;
    int score = 0;
    char a[10][10];
    for(i=0;i<10;i++)
    {
        for(j=0;j<10;j++)
        {
            cin>>a[i][j];
        }
    }
    
    //horizontal iteration
    for (i=0; i<5; i++)
    {
        for(j=i;j<10-i;j++)
        {
            if(a[i][j]=='X')
            {
            if(i==0)
                score = score+1;
            else if(i==1)
                score = score+2;
            else if(i==2)
                score = score+3;
            else if(i==3)
                score = score+4;
            else if(i==4)
                score = score + 5;
            a[i][j]='.';      
            }  
        }
    }
    for(int i=5;i<10;i++)
    {
        for(j=10-i-1;j<10-(10-i-1);j++)
        {
            if (a[i][j]=='X'){
            if(i==9)
                score = score+1;
            else if(i==8)
                score = score+2;
            else if(i==7)
                score = score+3;
            else if(i==6)
                score = score+4;
            else if(i==5)
                score = score + 5; 
            a[i][j]='.';
            }    

        }
    }






    //vertical iteration
    for (j=0; j<5; j++)
    {
        for(i=j;i<10-j;i++)
        {
            if(a[i][j]=='X'&&j==0)
                score = score+1;
            else if(a[i][j]=='X'&&j==1)
                score = score+2;
            else if(a[i][j]=='X'&&j==2)
                score = score+3;
            else if(a[i][j]=='X'&&j==3)
                score = score+4;
            else if(a[i][j]=='X'&&j==4)
                score = score + 5;    
        }
    }
    for(int j=5;j<10;j++)
    {
        for(i=10-j-1;i<10-(10-j-1);i++)
        {
            if(a[i][j]=='X'&&j==9)
                score = score+1;
            else if(a[i][j]=='X'&&j==8)
                score = score+2;
            else if(a[i][j]=='X'&&j==7)
                score = score+3;
            else if(a[i][j]=='X'&&j==6)
                score = score+4;
            else if(a[i][j]=='X'&&j==5)
                score = score + 5; 

        }
    }
    cout<<score<<'\n';
}
    return 0;


}

//after reviewing just change X to .  repeatation in counting nhi hoga uss sse