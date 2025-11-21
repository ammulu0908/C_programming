#include<stdio.h>
void main () 
{ int a;
int b;
int c;
int d;
printf ("Enter the 1st number ") ;
scanf("%d", &a) ;
printf ("Enter the 2nd number") ;
scanf ("%d", &b) ;
printf ("Enter the 3rd number") ;
scanf ("%d",&c) ;
printf (" Enter the 4th number") ;
scanf ("%d", &d) ;
int average=a+b+c+d/4;
printf ("The average of %d and %d is %d", a,b,c,d,average) ;
}

