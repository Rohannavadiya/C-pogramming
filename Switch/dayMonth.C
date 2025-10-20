/* write a c program to enter user choice 1 for day and 2 for month. */
#include<stdio.h>
#include<conio.h>
void main(){
	int ch;
	clrscr();
	printf("1.Day");
	printf("\n2.Month");
	printf("\n\nEnter your choice: ");
	scanf("%d",&ch);
	switch(ch){
		case 1:
			printf("\nEnter number of day: ");
			scanf("%d",&ch);
			switch(ch){
				case 1:
					printf("\nSunday");
					break;
				case 2:
					printf("\nMonday");
					break;
				case 3:
					printf("\nTuseday");
					break;
				case 4:
					printf("\nWednesday");
					break;
				case 5:
					printf("\nThursday");
					break;
				case 6:
					printf("\nFriday");
					break;
				case 7:
					printf("\nSaturday");
					break;
				default:
					printf("\n\nInvalid number!");
			}
			break;
		case 2:
			printf("\nEnter number of month: ");
			scanf("%d",&ch);
			switch(ch){
				case 1:
					printf("\nJanuary");
					break;
				case 2:
					printf("\nFebruary");
					break;
				case 3:
					printf("\nMarch");
					break;
				case 4:
					printf("\nApril");
					break;
				case 5:
					printf("\nMay");
					break;
				case 6:
					printf("\nJune");
					break;
				case 7:
					printf("\nJuly");
					break;
				case 8:
					printf("\nAugust");
					break;
				case 9:
					printf("\nSeptember");
					break;
				case 10:
					printf("\nOctober");
					break;
				case 11:
					printf("\nNovember");
					break;
				case 12:
					printf("\nDecember");
					break;
				default:
					printf("\n\nInvalid number!");
			}
			break;
		default:
			printf("\n\nInvalid choice!");
	}
	getch();
}