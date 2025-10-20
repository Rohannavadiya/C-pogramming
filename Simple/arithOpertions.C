/* write a program to enter any two number and display subtraction,
multiplication,division and modulo of it.*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b;
	clrscr();
	printf("Entre first number: ");
	scanf("%d",&a);
	printf("Entre second number: ");
	scanf("%d",&b);
	printf("\nSubtraction of two number is: %d",a-b);
	printf("\nMultiplication of two number is: %d",a*b);
	printf("\nDivision of two number is: %d",a/b);
	printf("\nModulo of two number is: %d",a%b);
	getch();
}