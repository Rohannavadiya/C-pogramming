/* write a program to enter any number and check it is divisible by 3 or
divisible by 5 or both or not divisible by 3 or 5  */
#include<stdio.h>
#include<conio.h>
void main(){
	int n;
	clrscr();
	printf("Enter n number: ");
	scanf("%d",&n);
	if(n%3==0&&n%5==0)
		printf("Number is divisible by 3 & 5");
	else if(n%3==0)
		printf("Number is divisible by 3");
	else if(n%5==0)
		printf("Number is divisible by 5");
	else
		printf("Number is not divisible by 3 & 5");
	getch();
}