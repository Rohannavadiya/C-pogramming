/* write a program to enter any 2-digit number and separate that number
(E.g. a=42 then output b=4 and c=2)*/
#include<stdio.h>
#include<conio.h>
void main(){
	int a,b,c;
	clrscr();
	printf("Enter tow digit number: ");
	scanf("%d",&a);
	b=a/10;
	c=a%10;
	printf("A: %d\nB: %d\nC: %d",a,b,c);
	getch();
}