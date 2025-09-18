#include <stdio.h>


int main ()
{
int pizza_size ;
	
	printf("Choose a size to proceed:\n1.Small\n2.Medium\n3.Large\n");
	scanf("%d",&pizza_size);
	if(pizza_size==1)
	{
	printf("You choose small");
	}
	else if(pizza_size==2)
	{
		printf("You choose medium ");
	}
	else if(pizza_size==3)
	{
		printf("You choose large\n");
		
	}
	else
	{
		printf("Please choose a valid size!\n");
	}
	return 0;	
}
