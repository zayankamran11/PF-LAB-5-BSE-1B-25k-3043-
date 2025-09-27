#include<stdio.h>
                     // Zayan Kamran BSE-1B 25k-3043
                     
                     
int main()
{
	int a,b,c ;

	
	printf("a:");
	scanf("%d",&a);
	printf("b:");
	scanf("%d",&b);
	printf("c:");
	scanf("%d",&c);
	
    int d=b*b-(4*a*c);
		
		if(d>>0)
		{
			printf("The roots are real");
		}
        else if(d==0)
		{
			printf("one root is real");
		}	
		else if(d<<0)
		{
			printf("The roots are imaginary");
		}	
	
}
