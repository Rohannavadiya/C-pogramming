/* write a program to enter any two number and display addition of it.*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b;
	clrscr();
	printf("Entre first number: ");
	scanf("%d",&a);
	printf("Entre second number: ");
	scanf("%d",&b);
	printf("\nAddition of two number is: %d",a+b);
	getch();
}