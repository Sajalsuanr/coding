# include<stdio.h>
#include<math.h>

int main(){
    int n,i,a;
    printf( " enter the  n number");
    scanf( " %d",&n);
    for(i=1; i<=n; i++)
    {
       
       a=pow(i,3);
     
      printf( "%d\t", a);
    }
      return 0;
    }   