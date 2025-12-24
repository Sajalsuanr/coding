#include<stdio.h>
int main(){


    int n,rev=0, r;
    printf(" enter number to be reversed");
    scanf("%d",n);
    if (n>=1000 && n<=9999){

     while(n!=0)
     {
       r=n%10;
       rev=rev*10+r;
       n=n/10;
    }
        printf(" reverse number is: %d", rev );
        return 0;

}
}
