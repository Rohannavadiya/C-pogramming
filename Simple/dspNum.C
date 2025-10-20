/* write a program to enter any two number and display it.*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b;
	clrscr();
	printf("Entre first number: ");
	scanf("%d",&a);
	printf("Entre second number: ");
	scanf("%d",&b);
	printf("\nFirst number: %d",a);
	printf("\nSecond number: %d",b);
	getch();
}