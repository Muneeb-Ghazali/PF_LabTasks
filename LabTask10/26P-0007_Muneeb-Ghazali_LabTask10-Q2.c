#include<stdio.h>
int main()
{
	int shopA[2][3], shopB[2][3], total[2][3];
	int i,j;
	int sold=0;
	
	printf("Branch A sales (row 1 = Cakes, row 2 = Breads): \n");
	for (i=0;i<2;i++)
	{
		for (j=0;j<3;j++)
		{
			scanf("%d",&shopA[i][j]);
		}
	}
	
	printf("Branch B sales (row 1 = Cakes, row 2 = Breads): \n");
	for (i=0;i<2;i++)
	{
		for (j=0;j<3;j++)
		{
			scanf("%d",&shopB[i][j]);
		}
	}
	printf("\n");
	
	printf("Combined sales\t Mon\tTue\tWed\n");
	for (i=0;i<2;i++)
	{
		if (i==0)
		printf("Cakes\t\t ");
		else
		printf("Breads\t\t ");
		
		for (j=0;j<3;j++)
		{	
			total[i][j]=shopA[i][j]+shopB[i][j];
			sold += total[i][j];
			printf(" %d\t",total[i][j]);
		}
		printf("\n");
	}
	printf("Total items sold: %d",sold);
}