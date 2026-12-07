#include<stdio.h>
int main()
{
	char name[50];
	int length=0;
	char upper[50];
	
	printf("Enter your full name: ");
	gets(name);

	int i=0;
	while (name[i]!='\0')
	{
		if (name[i] >='a' && name [i] <='z')
		upper[i]= name[i]-32;
		else
		upper[i]=name[i];
		
		length++;
		i++;
	}
	
	printf("Length: %d characters\n",length);
	printf("Name Card: ");
	puts(upper);
	
	i=0;
	printf("Initials: ");
	while (name[i]!='\0')
	{
		if (i==0)
		printf("%c.",upper[i]);
		
		if (name[i]==' ')
		printf("%c.",upper[i+1]);
		i++;
	}
	
}