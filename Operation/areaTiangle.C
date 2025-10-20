/* write a program that will find the area of triangle.(1/2*b*h)*/
#include<stdio.h>
#include<conio.h>
void main(){
	float b,h;
	clrscr();
	printf("Enter base of triangle: ");
	scanf("%f",&b);
	printf("Enter hight of triangle: ");
	scanf("%f",&h);
	printf("Area of triangle: %.2f",(float)0.5*b*h);
	getch();
}