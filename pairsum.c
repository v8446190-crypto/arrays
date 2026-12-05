#include<stdio.h>
int main()
{
    int arr[5]={1,2,3,4,5};
    int pairs=0;
    int n;
    scanf("%d",&n);
    for(int i=0;i<5;i++)
    {
        for(int j=i+1;j<5;j++)
        {
            if(arr[i]+arr[j]==n)
            {
                pairs++;
            }
        }
    }
    printf("Number of pairs with sum %d: %d",n,pairs);
}