#include<stdio.h>
int main(){
    int n,a ;
    printf( " enter any number");
    scanf(" %d", &n);
    a=n%2;
    if ( a==0){

    printf( " %d\n is even", a);
    }
    else{
        printf( " %d \nis odd ", a);
    }
    return 0;
}