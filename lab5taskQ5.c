

#include<stdio.h>

                                   // Zayan Kamran BSE-1B 25k-3043
int main()
{
	int prerequisite,course_status;
	
	printf("Do you have prerequisite(0/1):");
	scanf("%d",&prerequisite);
	printf("\ncourse_statues(full=0,not full=1):");
	scanf("%d",&course_status);
	
	if(prerequisite==1 && course_status==1)
	{
		printf("\nEnrolled successfully");
	}
	else if(prerequisite==0 && course_status==1)
	{
		printf("\nCannot enroll:prerequisite missing");
	}
	else if(prerequisite==1 && course_status==0)
	{
		printf("cannot enroll:course full");
	}
	else if(prerequisite==0 && course_status==0)
	{
		printf("cannot enroll:prerequisite missing and course full");
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
