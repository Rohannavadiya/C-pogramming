/*write a program  to enter any number and display square and cube of it*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a;
	clrscr();
	printf("Enter a number: ");
	scanf("%d",&a);
	printf("\nSqare: %ld",(long int)a*a);
	printf("\nCube: %ld",(long int)a*a*a);
	getch();
}