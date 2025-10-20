/* write a program to enter any celsius value and find fahrenheit
f=9*c/5+32*/
#include<stdio.h>
#include<conio.h>
void main(){
	float c;
	clrscr();
	printf("Enter value in celsius: ");
	scanf("%f",&c);
	printf("\nFahrenheit: %.2f",(float)9*c/5+32);
	getch();
}