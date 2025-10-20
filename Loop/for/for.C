/* wap to display odd number between 1 to 100 */
#include<stdio.h>
#include<conio.h>
void main(){
	int i;
	clrscr();
	printf("Odd number between 1 to 100 :");
	for(i=1;i<=100;i+=2)
		printf("%d ",i);

	getch();
}