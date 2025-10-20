/* write a program to enter any three number and find out maximum number*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b,c;
	clrscr();
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("Enter second number: ");
	scanf("%d",&b);
	printf("Enter third number: ");
	scanf("%d",&c);
	if(a>b&&a>c)
		printf("\nMaximum number is %d",a);
	else if(b>c)
		printf("\nMaximum number is %d",b);
	else
		printf("\nMaximum number is %d",c);
	getch();
}