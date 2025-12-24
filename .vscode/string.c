#include<stdio.h>
#include<string.h>
int main(){
    char a[10], b[10], c[10];
     float x,y,z
    printf( " enter the length");
    scanf( "%s %s %s", a, b,c);
    x=strlen(a);
    y=strlen(b);
    z= strlen(c);
    if( x>y && x>z)
    {
        printf( " %s\n is longest number ",a);
    }
    else if (  y>x && y>z)
    {
        printf(" %s is longest number ",b);
    }
    else{

    printf( "  is longest number %s",c);
    }
    return 0;
}