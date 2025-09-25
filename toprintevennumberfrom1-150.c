#include<stdio.h>
int main() {
   
    for(int i=1;i<=150;i++)
    { if (i%2!=0) 
        continue; // to skip this true value we use this one  
        printf("%d ",i);
    }
    return 0;
}