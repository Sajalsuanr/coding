# include<stdio.h>
int main() {
float percentage;
printf( " enter the  percentage of students");
scanf(" %f", &percentage);
if (  percentage>=90 )
{
    printf(" %f is distinction ", percentage); 
}
6
    else if ( percentage <=80 && percentage>70) 
    {
    printf( " %f is first division", percentage); 
}
  else if ( percentage<70 && percentage>=60){
            printf( " %f is second division ", percentage );

        }
        else if ( percentage <60 && percentage>=40){
            printf("\n%f is third division", percentage);
           
         }
          else
            { 
          printf( "\n %f is fail ", percentage);
            }
    return 0;
}

 

