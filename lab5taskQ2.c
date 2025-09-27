#include<stdio.h>
                                 // Zayan Kamran BSE-1B 25k-3043
int main()
{
	int power;
	char signal ;
	printf("power(on/off):\n ");
	scanf("%d",&power);
	
	
	switch (power)
	{
		case 0: 
		  printf("Signal off");
		break ;
		case 1:
				printf("signal status(R,Y,G)\n");
            	scanf("%s",&signal);
			if(signal=='R' || signal=='r')
			
				printf("\nSTOP!!");
			
		    else if(signal=='Y'||signal=='y')
		    
		    	printf("CAUTION!!");
			
			else if(signal=='G' || signal=='g')
			
				printf("Go");
			
		break ;	
	}
	
	
	return 0;
}
