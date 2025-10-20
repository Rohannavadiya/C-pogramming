/* write a program to enter any character and display it is vowel or not  */
#include<stdio.h>
#include<conio.h>
void main(){
	char c;
	clrscr();
	printf("Enter a character: ");
	scanf("%c",&c);
	if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||
		c=='a'||c=='e'||c=='i'||c=='o'||c=='u')
		printf("\nCharater is vowel");
	else
		printf("\nCharater is not vowel");
	getch();
}