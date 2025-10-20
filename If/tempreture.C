/* write a c program to read tempreture in centigrade and display a suitable
message according to the tempreture  */
#include<stdio.h>
#include<conio.h>
void main(){
	int t;
	clrscr();
	printf("Enter temprature: ");
	scanf("%d",&t);
	if(t<=0)
		printf("Freezing weather");
	else if(t<10&&t>=1)
		printf("Very cold weather");
	else if(t<20&&t>=11)
		printf("Cold weather");
	else if(t<30&&t>=21)
		printf("Normal in temp");
	else if(t<40&&t>=31)
		printf("It's hot");
	else if(t>=40)
		printf("It's very hot");
	getch();
}