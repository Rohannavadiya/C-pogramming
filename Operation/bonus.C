/* write a program to enter salary of employee. if employee is female then
10% bonus on salary and if male than 15% bonus on salary  */
#include<stdio.h>
#include<conio.h>
void main(){
	char g;
	long int s;
	clrscr();
	printf("Enter salary: ");
	scanf("%ld",&s);
	printf("Enter gender(M/F): ");
	scanf("\n%c",&g);
	if(g=='m'||g=='M')
		printf("\n\nTotal salary + bonus: %.2f",(float)s+(s*0.15));
	else if(g=='f'||g=='F')
		printf("\n\nTotal salary + bonus: %.2f",(float)s+(s*0.1));
	else
		printf("\n\nInvalid gender!");
	getch();
}