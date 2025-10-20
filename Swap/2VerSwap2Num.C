/*write a program to enter any two number and interchange/swap that number.
(without using third variable)*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b;
	clrscr();
	printf("Enter A number: ");
	scanf("%d",&a);
	printf("Enter B number: ");
	scanf("%d",&b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("\nA: %d",a);
	printf("\nB: %d",b);
	getch();
}