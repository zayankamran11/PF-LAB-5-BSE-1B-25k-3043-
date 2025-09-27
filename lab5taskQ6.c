#include <stdio.h>
                               // Zayan Kamran BSE-1B 25k-3043
int main()
{
char room,action;

printf("Room type(L=living,K=kitchen) uppercase only :");
scanf("%s",&room);

switch(room)
{
		
	case 'L':
		
		{
			
	      printf("Action type(l=lighting,t=thermostat) lowercase only:");
          scanf("%s",&action);
		switch(action)
		{
			case 'l':
				printf("Adjusting ambient lighting");
			break;
			
			case 't':
				printf("Setting living room temperature");
			break;
		default: printf("Enter a valid input");	
		}
	break;	
		} 
	case 'K':
		{
			
	    printf("Action type(l=lighting,t=thermostat) lowercase only:");
        scanf("%s",&action);
		switch(action)
		{
			case 'l':
				printf("Turning on bright task lighting");
			break;
			
			case 't':
			    printf("Setting kitchen temperature");	
			break; 
		default: printf("Enter a valid input");	   
		}
	break;		
		}
	
default: printf("Enter a valid input");	  
}		
	
	return 0;
}
