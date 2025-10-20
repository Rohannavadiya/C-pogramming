/* write a program to en ter any number and check it is positive or negative  */
#include<stdio.h>
#include<conio.h>
void main(){
	int n;
	clrscr();
	printf("Enter a number: ");
	scanf("%d",&n);
	if(n==0)
		printf("\nNatrual number");
	else if(n>0)
		printf("\nPositive number");
	else if(n<0)
		printf("\nNegative number");
	else
		printf("\nInvalid number");
	getch();
}