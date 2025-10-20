/*
		*	* * * * *
		*	*
		*   *	*   *
		*       *
		* * * * * * * * *
			*	*
		    *	*   *	*
			*	*
		* * * * *	*
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c;
	clrscr();
	for(r=1;r<=9;r++){
		for(c=1;c<=9;c++){
			if((r==1&&c>=5)||(c==5)||(r==9&&c<=5)||(r<=5&&c==1)||
				(r==5)||(r>=5&&c==9)||((r==3||r==7)&&(c==3||c==7)))
				printf(" * ");
			else
				printf("   ");
		}
		printf("\n");
	}
	getch();
}