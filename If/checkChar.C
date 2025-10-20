/* write a program to enter any charater & check it is upper case,lower
case,specialn charater or digit using if condition  */
#include<stdio.h>
#include<conio.h>
void main(){
	char c;
	clrscr();
	printf("Enter a charater: ");
	scanf("%c",&c);
	if(c>=65&&c<=90)
		printf("Upper case character");
	else if(c>=97&&c<=122)
		printf("Lower case character");
	else if(c>=40&&c<=57)
		printf("Digit");
	else
		printf("Special charater");
	getch();
}