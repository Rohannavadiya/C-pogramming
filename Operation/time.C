/* write a program to enter time in hour and minute display proper time in
format  */
#include<stdio.h>
#include<conio.h>
void main(){
	int h,m,tmp=0;
	clrscr();
	printf("Enter hour: ");
	scanf("%d",&h);
	printf("Enter minute: ");
	scanf("%d",&m);
	while(m>59){
		m-=60;
		h++;
	}
	while(h>12){
		tmp++;
		h-=12;
	}
	printf("%d : %d ",h,m);
	if(tmp%2==0)
		printf("AM");
	else
		printf("PM");
	getch();
}