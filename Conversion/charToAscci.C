/* write a program to enter any character and display its ASCII value  */
#include<stdio.h>
#include<conio.h>
void main(){
	char c;
	clrscr();
	printf("Enter a character: ");
	scanf("%c",&c);
	printf("ASCII: %d",c);
	getch();
}