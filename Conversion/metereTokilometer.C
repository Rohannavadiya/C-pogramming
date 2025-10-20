/*write a program to enter value in metere and display in Kilometer*/
#include<stdio.h>
#include<conio.h>
void main(){
	long int a;
	clrscr();
	printf("Enter value in meter: ");
	scanf("%ld",&a);
	printf("\nKilometer: %.2f",(float)a/1000);
	getch();
}