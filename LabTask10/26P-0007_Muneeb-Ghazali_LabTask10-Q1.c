#include<stdio.h>
int main()
{
	int marks[3][4];
	float avg;
	int top=0,topper;
	
	for (int i=0;i<3;i++)
	{
		printf("Enter 4 marks of Student %d: ",i+1);
		for (int j=0;j<4;j++)
		{
			scanf("%d",&marks[i][j]);
		}
	}
	printf("\n");
	printf("Student 	Sub1\tSub2\tSub3\tSub4\tTotal\tAverage\n");
	for (int i=0;i<3;i++)
	{
		int total=0;
		printf("Student %d\t",i+1);
		
		for (int j=0;j<4;j++)
		{
			total += marks[i][j];
			
			if (total>top)
			{
				top=total;
				topper=i+1;
			}
			avg = total/4.0;
			printf(" %d\t",marks[i][j]);
		}
		printf(" %d\t %.2f\n",total,avg);
	}
	printf("Class topper: Student %d with %d marks",topper,top);
}