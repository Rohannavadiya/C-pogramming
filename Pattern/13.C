/*
		      0
		    0 1 0
		  0 1 0 1 0
		0 1 0 1 0 1 0
		  0 1 0 1 0
		    0 1 0
		      0
*/
#include<stdio.h>
#include<conio.h>
void main(){
	int r,c,s;
	clrscr();
	for(r=1;r<=7;r+=2){
		for(s=r;s<=7;s++)
			printf(" ");
		s=0;
		for(c=1;c<=r;c++){
			printf("%d ",s%2);
			s++;
		}
		printf("\n");
	}
	for(r=5;r>=1;r-=2){
		for(s=r;s<=7;s++)
			printf(" ");
		s=0;
		for(c=1;c<=r;c++){
			printf("%d ",s%2);
			s++;
		}
		printf("\n");
	}
	getch();
}