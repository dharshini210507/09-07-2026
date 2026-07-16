#include<stdio.h>
#include<conio.h>
void main(){
int a=530;
clrscr();
if(a>=0&&a<=200){
printf("3");
}
else if(a>=201&&a<=500) {
printf("4");
}
else if(a>=501&&a<=1000){
printf("8");
}
else{
printf("10");
}
getch();
}
