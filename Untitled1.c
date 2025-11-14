#include<stdio.h>
#include<string.h>
int main()
{
	char fName[] = "izzahisourteacher ";
	char lName[] = "Salam";
	
	// strcat(fName,lName);
	//two string combine(1st array kay null terminator ko hataey ga phir dosra string lay aye ga 
	//puts(strcat(fName,lName));
	
	
	//puts(strncat(fName,lName,2));
	//2nd walay string ko jitnay number limited ka datay han un ko string 1 kay sath concatinanate mila de ga
	
	puts(strncpy(fName,lName,3));
	//agr n laga hoga to or jitnay numer 2nd string ma ha woh 1st string ma replace ho jaen gay
//	agr n hata dan gay or number bhi to pora last string first string ki jaga a jae ja like "izzahisourteacher " ki jaga "Salam"
	
	printf("%d",strcmp(fName,lName));
	//compare karay ga length and value
	//agr both string value same value 0
	//if Return value < 0 then it indicates str1 is less than str2.
    // if Return value > 0 then it indicates str2 is less than str1.
    //capital small ka bhi hota ha
    
	
//	printf("%s",fName,lName);
	
	
	
}
