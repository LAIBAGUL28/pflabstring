#include<stdio.h>
#include<string.h>
int main()
{
	char word[4][10] = {"apple","grapes","kiwi","orange"};
	//null terminator\0 yaha par a kar string treminate/end  ho gaya ha
	int i;
	strcpy(word[1],"mango");
	//replace the string word by using string function
	for(i=0; i<4;i++)
	{
		puts(word[i]);
	 int len = strlen(word[i]);
	 //length of each string in array
	 //puts is only used for string
	 //length kay liya %d used hoga
	 
	 printf("%d\n",len);
	 int j;
	 for(j=0; word[i][j]!='\0';j++)
	 printf(" %c\n",word[i][j]);
	}
}
