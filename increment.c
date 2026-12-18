#include<stdio.h>
int main()
{
  int a=15,b;
  b=a++ + a++;
  a=b++ + b++;
  printf("%d %d ",a,b);

//increment 
int e=0,d=2,c;
e = !(c = c == c) && ++d;
c += (e + d--);
printf("%d %d %d ",e,d,c);
return 0;
}