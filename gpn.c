#include<stdio.h>
int main() {
    int x;
    printf("enter number");
    scanf("%d",&x);
int a=100;
    for(int i=1;i<=x;i++)
    {
     printf("  %d",a);
     a=a-3;
    }
    return 0;
}