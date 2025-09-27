#include<stdio.h>
#include<string.h>
                                     // Zayan Kamran BSE-1B
int main()
{
	int pin;
	char username[50] ;
	char correct[50] = "zayankamran";
	
	int result=strcmp(username,correct);
	
	printf("Enter your username:");
	scanf("%s",username);
	
	if(strcmp(username,correct)==0)
	{
		printf("\nEnter password:");
		scanf("%d",&pin);
		if(pin==1234)
		{
			printf("\nLogin succesfull\n");
			printf("\n             WELCOME TO THE APPLICATION         ");
		}
		else
		{
			printf("Incorrect password!");
		}
	}
	else if(result!=0)
	{
		printf("\nUsename not found!");
	}
	return 0 ;
	
}
