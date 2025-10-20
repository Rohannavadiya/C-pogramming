/*
		  *
		*   *
	* * * * * * * * * * *
	  * *		* *
	  * *     	* *
	* * * * * * * * * * *
		*   *
		  *
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c;
	clrscr();
	for(r=1;r<=8;r++){
		for(c=1;c<=11;c++){
			if((r==1&&c==6)||(r==2&&c==5)||(r==2&&c==7)||
				(r==7&&c==5)||(r==7&&c==7)||(r==8&&c==6))
				printf(" * ");
			else if((r==3)||(r==4&&c==2)||(r==4&&c==3)||
				(r==4&&c==9)||(r==4&&c==10)||(r==5&&c==2)||
				(r==5&&c==3)||(r==5&&c==9)||(r==5&&c==10)||
				(r==6))
				printf(" * ");
			else
				printf("   ");
		}
		printf("\n");
	}
	getch();
}