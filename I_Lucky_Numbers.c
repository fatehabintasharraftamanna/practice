#include<stdio.h>
int main()
{
 int a,b;
 scanf("%d%d",&a,&b);
 int i=a/10;
 int j=a%10;
 if((j!=0 && i%j==0)||(i!=0 && j%i==0))
 {
    printf("YES\n");
 }
 else
 {
    printf("NO\n");
 }
 return 0;
}