#include<stdio.h>
int main(){
    int i,n,a=0;
    printf( " enter any number");
    scanf( "%d", &n);
    for( i=1; i<=n; i++)
    {
        if( n%i==0)
        {
            printf( "%d\t",i);
            a=a+1;
        }
    }
    {
        
        
           printf(" \n the count of given number is %d",a);
    }
    return 0;
            }
        