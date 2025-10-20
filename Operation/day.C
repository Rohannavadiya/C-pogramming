/* write a program to enter any number in days and convert in it into the
year,month and days */
#include<stdio.h>
#include<conio.h>
void main(){
	int d,m=0,y=0;
	clrscr();
	printf("Enter days: ");
	scanf("%d",&d);
	while(d>29){
		d-=30;
		m++;
	}
	while(m>11){
		m-=12;
		y++;
	}
	printf("Year: %d\nMonth: %d\nDay: %d",y,m,d);
	getch();
}