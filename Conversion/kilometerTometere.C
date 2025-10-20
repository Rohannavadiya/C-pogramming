/*write a program to enter value in Kilometer and display in meter*/
#include<stdio.h>
#include<conio.h>
void main(){
	float a;
	clrscr();
	printf("Enter value in kilometer: ");
	scanf("%f",&a);
	printf("\nMeter: %ld",(long int)a*1000);
	getch();
}