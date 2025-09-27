#include<stdio.h>
int main()
{
	int age ;
	printf("Enter your age\n1. 0-5\n2. 5-65\n3. 66 +\n");
	scanf("%d",&age);
	
	
	if(age==1)
	{
		printf("Ticket:FREE");
	
	}
	else if(age==2)
	{
		printf("Ticket:STANDARD");
		
	
	}
	else if(age==3)
	{
		printf("Ticket:DISCOUNTED");
	}
	else
	{
		printf("Choose a valid range!");
	}
	
	return 0;
}
