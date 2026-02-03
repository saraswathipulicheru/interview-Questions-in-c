#include <stdio.h>

void main()
{
    int small;
    int big;
    int goal;
    printf("enter small\n");
    scanf("%d",&small);
    printf("enter big\n");
    scanf("%d",&big);
    printf("enter goal\n");
    scanf("%d",&goal);
    int req=goal/5;
    if(req<=big)
    {
        int rem=goal-(req*5);
        if(rem<=small){
            printf("true");
        }else
        {
            printf("false");
        }
    }
    int rem1 = goal-(big*5);
    if (rem1<=small){
        printf("true");
    }
    else{
        printf("false");
    }
}