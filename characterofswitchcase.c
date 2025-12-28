#include<stdio.h>
#include<ctype.h>
int main (){
    char ch, x;  
    float ar,at,ac,l, b, pi=3.14, r ,ba, h;
    abc:

printf(" \n enter the alaphabet for R is Reactangle\n T is Triangle\n c is cricle ");
    scanf(" %c",&ch);
    x= toupper(ch);
    switch(x)
    {
        case 'R':
        printf( " Enter of length and breadth");
        scanf(" %f %f", &l, &b);
        ar=l*b; 
        printf(" \n %f the value of area of rectanle is", ar);
        break;
        case 'T':
        printf( " Enter  of base and height");
        scanf( "%f %f", &ba,&h);
        at=0.5*(ba*h);
       printf(" \n %f the value of area of triangle is", at);
        break;
        case 'c':
        printf(" enter  the radius");
        scanf(" %f",&r);
        ac=pi*r*r;
        printf("\n %f the value of area of circle is",ac);
        default:
        printf( " please enter valid input \n");
        printf( "only enter R,T and c \n");
        goto abc;
    }
    return 0;
}