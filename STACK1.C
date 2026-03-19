#include<stdio.h>
#include<conio.h>
#defie size 5
int x[size],tos=-1;
void add()
{
   if(tos<size-1)
   {
       tos--;
       printf("\nEnter value:");
       scanf("%d",&x[tos]);
       printf("\n\tvalue inderted successfully...!!");
       }
       else
       {
	printf("\n\tstack id full...!!");
	}
   }
void disp()
{
   if(tos==-1)
   {
       printf("\n\tREcord not found...!!");
       }
       else
       {
	  int i;
	  for(i=0;i<=tos;i++)
	  {
	       printf("\n\t%d):%d",i+1,x[i]);
	       }
       }
   }
void del()
{
    if(tos==-1)
    {
	printf("\n\tstack is empty...!!");
	}
	else
	{
	  printf("\n\tvalue %d is removed",x[tos]);
	  tos--;
	  }
     }
void main()