#include<stdio.h>
#include<string.h>
int main()
{
char str1[20],str2[20],str3[50];
int i,k;
printf("enter string1\n");
scanf("%s",str1);
printf("enter string2\n");
scanf("%s",str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
str3[k]=str1[i];
k=k+1;
}
for(i=0;str2[i]!='\0';i++)
{
str3[k]=str2[i];
k=k+1;
}
str3[k]='\0';
printf("the concatenated string is=%s\n",str3);
return 0;
}


















