#include<stdio.h>
int main()
{
	int table[5][5];
	int i,j;
	int sum=0;
	
	printf("Multiplication table (5 x 5):\n");
	for (i=0;i<5;i++)
	{
		for (j=0;j<5;j++)
		{
			table[i][j]=(i+1)*(j+1);
			printf("%4d",table[i][j]);
		}
		printf("\n");
	}
	
	printf("Diagonal: ");
	for (i=0;i<5;i++)
	{	
		for (j=0;j<5;j++)
		{
			sum+=table[i][j];
			if (i==j)
			printf("%d ",table[i][j]);
		}
	}
	printf("\n");
	printf("Sum of all numbers: %d",sum);
}