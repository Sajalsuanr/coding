#include<stdio.h>
int main(){
    int year, month,rd,days,day;
    printf( " enter the days");
    scanf(" %d",&days);
    year= days/365;
    rd=days%365;
    month=days/30;
    day= days%30;
    printf("  year is %d month is %d day is %d/n", year,month, day);
    return 0;
}