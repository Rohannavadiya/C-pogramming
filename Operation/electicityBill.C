/* write a program to enter number of unit to enter and find out the
electicity bill  */
#include<stdio.h>
#include<conio.h>
void main(){
	int u,tmp=0;
	float ans;
	clrscr();
	printf("Enter number of unit: ");
	scanf("%d",&u);
	if(u>500)
		ans=500+(100*5)+(100*10)+(100*15.5)+(100*20)+((u-500)*25);
	else{
		while(u>100){
			u-=100;
			tmp++;
		}
		if(tmp==1)
			ans=500+(u*5);
		else if(tmp==2)
			ans=500+(100*5)+(u*10);
		else if(tmp==3)
			ans=500+(100*5)+(100*10)+(u*15.5);
		else if(tmp==4)
			ans=500+(100*5)+(100*10)+(100*15.5)+(u*20);
		else
			ans=500;
	}
	printf("\n\nElectricity bill: %.2f",ans);
	getch();
}