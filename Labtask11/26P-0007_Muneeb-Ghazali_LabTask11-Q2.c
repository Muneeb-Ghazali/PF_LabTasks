#include<stdio.h>
int main()
{
	char s[100];
	int vowels=0;
	int cons=0,space=0,digit=0;
	int word=0;
	
	printf("Enter a sentence: ");
	gets(s);
	
	int i=0;
	while(s[i]!='\0')
	{
		if (s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || 
		s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U')
		vowels++;
		
		else if (s[i]==' ')
		space++;
		
		else if (s[i]>='0' && s[i]<='9')
		digit++;
		
		else
		cons++;
		
		if (s[i]!=' ' && (i==0 || s[i-1]==' '))
		word++;
		
		i++;
	}
	printf("Vowels: %d\n",vowels);
	printf("Consonants: %d\n",cons);
	printf("Spaces: %d\n",space);
	printf("Digits: %d\n",digit);
	printf("Words: %d",word);
}