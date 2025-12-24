#include<stdio.h>
int main(){
    float n;
    printf( " enter any number");
    scanf( "%f", &n);
    if ( n>0){
        printf( "%f is positive number ", n);
    }
    else if ( n<0){
        printf( "%f is negative number", n);
    }
    else {
        printf( " %f is zero", n);
    }
    return 0;
}