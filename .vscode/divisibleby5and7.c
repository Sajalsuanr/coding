#include<stdio.h>
int main(){
    int a,b,num;
    printf( "enter the number");
    scanf(" %d", &num);
    a= num%5;
    b= num%7;
    if ( a==0 && b==0){
        printf( " %d is  divisble ", num);
    }
        else {
            printf( " %d is not divisble ", num);

        }
    return 0;
}


