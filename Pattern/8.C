/*
	* * * *
	  * * *
	    * *
	      *
	      *
	    * *
	  * * *
	* * * *
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c,s;
	clrscr();
	for(r=1;r<=4;r++){
		for(s=1;s<=r;s++)
			printf("  ");
		for(c=r;c<=4;c++)
			printf("* ");
		printf("\n");
	}
	for(r=1;r<=4;r++){
		for(s=r;s<=4;s++)
			printf("  ");
		for(c=1;c<=r;c++)
			printf("* ");
		printf("\n");
	}
	getch();
}