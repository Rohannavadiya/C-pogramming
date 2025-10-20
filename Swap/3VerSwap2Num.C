/*write a program to enter any two number and interchange/swap that number.*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b,c;
	clrscr();
	printf("Enter A number: ");
	scanf("%d",&a);
	printf("Enter B number: ");
	scanf("%d",&b);
	c=a;
	a=b;
	b=c;
	printf("\nA: %d",a);
	printf("\nB: %d",b);
	getch();
}