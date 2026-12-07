#include<stdio.h>
#include<string.h>
int main()
{
	char word[30];
	char rev[30];
	int palindrome=0;
	
	printf("Enter a word: ");
	scanf("%29s",word);
	
	int length=strlen(word);
	
	printf("Reversed: ");
	for (int i=0;i<length;i++)
	{
		rev[i]=word[length-1-i];
		printf("%c",rev[i]);
	}
	printf("\n");
	
	printf("\"");
	for (int i=0;i<length;i++)
	{
		printf("%c",word[i]);
	}
	printf("\"");
	
	for (int i=0;i<length;i++)
	{
		if (word[i]==rev[i])
		palindrome++;
	}
	
	if (palindrome==length)
	printf(" is a PALINDROME.\n");
	else
	printf(" is NOT a PALINDROME.");
}