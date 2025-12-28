#include<stdio.h>
int main(){
    int a=0, b=1, c, n=10;
    printf("%d \t", a);
    printf("%d \t", b);
    for(int i =0; i<10;i++){
        c=a+b;
        printf("%d\t", c);
        a=b;
        b=c;
    }
    return 0;
}