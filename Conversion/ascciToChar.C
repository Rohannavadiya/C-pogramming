/* write a program to enter any ASCII value and display its character  */
#include<stdio.h>
#include<conio.h>
void main(){
	int n;
	clrscr();
	printf("Enter a ASCCI: ");
	scanf("%d",&n);
	printf("Character: %c",n);
	getch();
}