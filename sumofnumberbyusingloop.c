// write a program and enter n natural number and sum of them
# include<stdio.h>
#include<math.h>

int main(){
    int n,i,a;
    printf( " enter the  n number");
    scanf( " %d",&n);
    for(i=1; i<=n; i=i+2)
    {
       
       a=pow(3,i);
     
      printf( "%d\t", a);
    }
      return 0;
    }