#include <stdio.h>
int main()
{
    int t,i;
    scanf("%d\n",&t);
    for(i=1;i<=t;i++){
    int n;
    scanf("%d\n",&n);
    int a = n/10;  //a means tens digit
    int b = n%10; // b means ones digit
    printf("%d",a + b);
    
    }
    return 0;
}