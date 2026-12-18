#include<stdio.h>
int main()
{
  int n;
  scanf("%d",&n);
for(int i=1;i<=n;i++){
  for(int j=1;j<=1;j++)
  {
    printf("%d",j);
  }
  printf("\n");
}
printf("--------------------\n");
int m;
scanf("%d",&m);
int p=m;
for(int i=1;i<=m;i++){
  for(int j=1;j<=p;j++){
    printf("%d",j);
  }
  p--;
  printf("\n");
  }
  printf("----------------------\n");
  int a;
  scanf("%d",&a);
  int b=1;
  for(int i=1;i<=a;i++)
     for(int j=1;j<=i;j++)
     printf("%d",b);
     b++;
     printf("\n");
}