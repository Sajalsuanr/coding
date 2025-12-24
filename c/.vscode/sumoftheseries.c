#include<stdio.h>
#include<math.h>
int main(){
    int n,x, sum=0, i;
    printf("\nenter the first number");
    scanf(" %d", &x );
    printf(" \n  Enter the second number");
    scanf(" %d", &n );
    for( i=1; i<=n; i++)
{
    if (i%2==0) {
        sum= sum-pow (x,i);
    }
    else 
    sum=sum+pow(x,i);
}
printf(" sum is: %d", sum);
return 0;

}