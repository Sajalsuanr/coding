#include<stdio.h>
int main(){
    int si,p,r,t;
    printf( "Enter the value of principal");
    scanf("%d", &p);
    printf( " Enter the value of rate");
    scanf(" %d", &r);
    printf(" Enter the time");
    scanf("%d",&t);
    si=p*t*r/100;
    printf( "simple intrest is: %d", si);
    return 0;
    
    
}