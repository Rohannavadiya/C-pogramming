/* wap to enter any number and display table of that number */
#include<stdio.h>
#include<conio.h>
void main(){
	int i,n;
	clrscr();
	printf("Enter a number :");
	scanf("%d",&n);
	for(i=1;i<=10;i++)
		printf("\n%d * %d : %d",n,i,i*n);

	getch();
}