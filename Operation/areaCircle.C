/* write a program that will find to area of circle(PI*r*r)*/
#include<stdio.h>
#include<conio.h>
#define pi 3.14
void main(){
	float r;
	clrscr();
	printf("Enter Radius: ");
	scanf("%f",&r);
	printf("Area of circle: %.2f",(float)pi*r*r);
	getch();
}