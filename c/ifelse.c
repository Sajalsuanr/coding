#include<stdio.h>
int main(){
    float p;
    printf( " enter the percentage");
    scanf(" %f",&p);
    if ( p>=40){
        printf(" pass %f\n", p);
    }
    else{ 
        printf( " fail %f\n", p);
    }
    return 0;
}