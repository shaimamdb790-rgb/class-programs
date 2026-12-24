#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
char str1[30],str2[30];
printf("enter string1\n");
scanf("%s",str1);
printf("enter string2\n");
scanf("%s",str2);
strcat(str1,str2);
printf("the concatenated string is=%s\n",str1);
return 0;
}
















