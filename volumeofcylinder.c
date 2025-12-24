#include<stdio.h>
#include<math.h>
int main(){
    float pi=3.14;
    float r,h,v;
    printf(" enter radius and height");
    scanf( " %f %f", &r,&h);
    v=pi* pow( r,2)*h;
    printf( " volume of cyclinder is 2%f\n", v);
    return 0;
}