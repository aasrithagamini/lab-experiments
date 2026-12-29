#include<stdio.h>
int main(){
    int i,n,fact;
    printf("enter the number");
    scanf("%d",&n);
    fact=1;
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    printf("factorial is %d",fact);
}
