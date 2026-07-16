#include<stdio.h>
#include<conio.h>
void main() {
int a,b,c,d;
printf("Enter the value of a:\n");
printf("Enter the value of b:\n");
printf("Enter the value of c:\n");
scanf("%d %d %d",&a,&b,&c);
d=(a>b&&a>c?a:b>a&&b>c?b:c);
printf("The greatest of 3 number=%d",d);
getch();
}
