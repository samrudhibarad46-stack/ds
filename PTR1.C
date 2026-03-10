#include<stdio.h>
#include<conio.h>
void main()
{
	int x,*ptr;
	clrscr();
	ptr=&x ;
	printf("Enter x:");
	scanf("%d",&x);
	printf("\n\t___ value of x=%d",*ptr);
	printf("\n\t___address of x=%u");
	getch();
}