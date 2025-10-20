/*
			1
		    2       2
		3       3       3
	    4	    4	    4       4
	5	5	5	5	5
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c,s;
	clrscr();
	for(r=1;r<=5;r++){
		for(s=r;s<=5;s++)
			printf("   ");
		for(c=1;c<=r;c++)
			printf("  %d   ",r);
		printf("\n");
	}
	getch();
}