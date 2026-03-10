#include<stdio.h>
#include<conio.h>
void main()
{
	int x,y,*p1,*p2;
	clrscr();
	p1=&x;
	p2=&y;
	printf("Enter x:");
	scanf("%d",&x);
	printf("Enter y:");
	scanf("%d",&y);
	printf("\n\n\t x+y=%d",*p1+*p2);
	getch();
}