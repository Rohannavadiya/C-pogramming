/*
	* * * * * * * *
	* * *     * * *
	* *         * *
	*             *
	*             *
	* *         * *
	* * *     * * *
	* * * * * * * *
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c,s;
	clrscr();
	for(r=4;r>=1;r--){
		for(c=1;c<=r;c++)
			printf("* ");
		for(s=r;s<4;s++)
			printf("    ");
		for(c=r;c>=1;c--)
			printf("* ");
		printf("\n");
	}
	for(r=1;r<=4;r++){
		for(c=1;c<=r;c++)
			printf("* ");
		for(s=r;s<4;s++)
			printf("    ");
		for(c=r;c>=1;c--)
			printf("* ");
		printf("\n");
	}
	getch();
}