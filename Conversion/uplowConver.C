/* write a program to enter any character if it is in upper case then display
it in lower case or vice versa  */
#include<stdio.h>
#include<conio.h>
void main(){
	char c;
	clrscr();
	printf("Enter a character: ");
	scanf("%c",&c);
	if(c<=90&&c>=65)
		printf("\nLower case: %c",c+32);
	else if(c<=122&&c>=97)
		printf("\nUpper case: %c",c-32);
	else
		printf("\nInvalid character");
	getch();
}