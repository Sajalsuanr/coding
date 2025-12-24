#include<stdio.h>
int main (){
    int a,b;
    printf( " enter two number");
    scanf( " %d %d ", &a, &b);
    if ( a>b){
        printf( "%d\n is greatest number", a);
    }
    else {
        printf( " %d\n is greatest  number", b);
    }
    return 0;
}