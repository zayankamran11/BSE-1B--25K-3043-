#include <stdio.h>

int main()
{
	int quantity,p1=8,p2=15,p3=21;
	printf("How many pizzas do you want?\n");
	scanf("%d",&quantity);
	
	if(quantity==1)
	{
		printf("Your bill is $%d !",p1);
	}
	else if(quantity==2)
	{
		printf("Your bill is $%d !",p2);
	}
	else if(quantity==3)
	{
		printf("Your bill is $%d!",p3);
	}
	else
	{
		int total=p1*quantity ;
		printf("Your bill is $%d !",total);
	}
	return 0;
}
