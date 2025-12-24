#include<stdio.h>
int main(){
    int i;
    float arr[ 5], sum , avg;
    printf( " enter the first 5 numbrs");
    for( i=0; i<=5; i++){
        scanf( " %f",&arr[ i]);
        for( i=0; i<5;i++){
            sum += arr[ i];
        }
        avg =sum/5;
        printf( "average is %f\n", avg);
        printf( " sum is %f\n",sum);
        return 0;

    }
