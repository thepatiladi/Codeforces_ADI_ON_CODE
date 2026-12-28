#include <stdio.h>
int main()
{
    int n,team_w,team_l,i,W,L; 
    scanf("%d",&n);           // t is number of matches played       W is number of matches played in winner grp L is no. of matches in losers grp
    W = 0;
    L = 0;
    team_w = n;
    if(team_w%2==0)
    {
        W = team_w/2;
        team_w = n/2;
        team_l = n/2;
    }
    else
    {
        W = (team_w-1)/2;
        team_w = n+1/2;
        team_l = n-team_w;


    }

    for(i=1;;i++)
    {
        if(team_w%2==0)
        {
            W = team_w/2;
            team_w = team_w/2;
            team_l = team_l + W;
        }
        else if(team_w%2!=0)
        {
            W = (team_w-1)/2;
            team_w = team_w+1/2;
            team_l = team_l + W  ;

        }
        else if(team_l%2==0)
        {
            L = team_l/2;
            
            team_l = team_l - L;


        }
        else if(team_l%2!=0)
        {
            L = (team_l-1)/2;
            
            team_l = team_l - L;

        }
        if(team_l==1 && team_w == 1)
        break;



        
       
    }

    printf("%d",L+W+1);
    return 0;
   
    
        

}