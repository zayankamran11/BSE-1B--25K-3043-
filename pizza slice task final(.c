#include<stdio.h>
 //                               TASK 10
int main()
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
	
    int s=8,m=12,l=15 ;
    int quantity ,q,c;

    printf("\nHow many pizzas do you want?\n");
    scanf("%d",&quantity);
    if (quantity==3){
    	q=3;
	}
    if(quantity>1)
    {  int deal;
	   printf("Check our multi-pizza deal\nSelect a deal.\n");
	   printf("(1)2 small=$12,(2)2 medium=$20,(3)2 large=$25\n(4)3 small=$20,(5) 3 medium=$26,(6) 3 large=$38");
	   scanf("%d",&deal);
	   if(deal==1)
	    printf("Bill=$12");
	   else if(deal==2)
	   printf("Bill=$20");
	   else if(deal==3)
	   {printf("Bill=$25");
	   }
       else if(deal==4)
       {
	  
	   printf("Bill=$20");
	   }
	   else if(deal==5)
	   {
	  
	   printf("Bill=$26");
		} 
	   else if(deal==6)
	   {
	   
	   printf("Bill=$38");
	   }
	   else
	   {printf("Please choose a valid option!/n");
	   }
	}
    else
    {   if(pizza_size==1 )
    	{ printf("bill=$8");
		}
		else if(pizza_size==2)
		{printf("Bill=$15");
		}
		else if(pizza_size==3)
		{ 
		printf("Bill=$21");
		}
	}
	float bill;
	printf("\nEnter your current bill.");
	scanf("%f",&bill);
	//                TASK 4
	int crust ;
	printf("Choose a crust type:\n1.Regular cust\n2.Thin crust\n3.Stuffed crust\n");
	scanf("%d",&crust);
	if (crust==3){
		c=3;
	}
	 if(crust==1)
	 {
	 	bill=bill;
	  } 
	  else if(crust==2)
	   {
	   	bill=bill+1;
	   }
	  else if (crust==3)
	  { 
	  
	  bill=bill+2 ;
	  }
	 
	 else
	  {printf("Please select a valid option.\n");
	  }
	//            TASK 5
	 char extracheese ;
      printf("Do you want extra cheese(Y/N)\n");
      scanf("%s",&extracheese);
 
      if(extracheese=='Y')
     {printf("It costs $1.5");
       bill=bill+ 1.5 ;
        }
        //           TASK 6
    int time ;
    printf("Enter the current time(0-24)");
    scanf("%d,&time");
    if(time>11 && time<14)
    {   
    	bill=bill*2/100 ;
    	printf("%f\n",bill);
	}
	//                TASK 7
 char student ;
 printf("Do you have a student ID?(Y/N)");
 scanf("%s",&student);
 if(student=='Y')
 {
 	printf("You get a 2 percent discount\n");
 	bill=bill - 2 ;
 	printf("%f\n",bill);
 }
 else 
 {
 	printf("%f\n",bill);
 }
 //                   TASK 8
   if(c==3 && q==3){
 	printf("You get a free garlic bread.\n");
}

 //            TASK 9
 int delivery ;
 printf("Choose an option:\n1.Delivery\n2.Pickup\n");
 scanf("%d",&delivery);
 if(delivery=1)
 {
 	bill=bill+3;
 }
 printf("$%f",bill);
 
 printf("\nRECEIPT\n");
 printf("\nBILL=$%d\nTAX INCLUDED=$0\n",bill);
  if(c==3 && q==3){
 	printf("FREE ITEMS=Garlic bread.\n");
 }
 			



 }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    



