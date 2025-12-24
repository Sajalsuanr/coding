#include<stdio.h>
int main(){
    int a,b,c;
    printf( " enter three numbers");
    scanf( " %d %d %d", &a,&b,&c);
    if ( a>b && a>c){
        printf( " %d\n is greatest number ", a);
    }
    else if ( b>c && b>c){
        printf(" %d\n is greatest number", b);
    }
    else {
    printf( " %d\n is greatest number  ", c);
    return 0;
}
}