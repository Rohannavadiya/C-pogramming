/* write a program to enter principle,rate of interest and year
find out simple interest*/
#include<stdio.h>
#include<conio.h>
void main(){
	float p,r,y;
	clrscr();
	printf("Enter principle: ");
	scanf("%f",&p);
	printf("Enter rate of interst: ");
	scanf("%f",&r);
	printf("Enter year: ");
	scanf("%f",&y);
	printf("\nSimple interest: %.2f",(float)p*r*y/100);
	getch();
}