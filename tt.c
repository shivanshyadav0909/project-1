#include<stdio.h>
int main() {
    int x;
    printf("enter number");
    scanf("%d",&x);

    for(int i=x;i<=10*x;i=i+x)
    {
     printf("\n %d",i);
    }
    return 0;
}