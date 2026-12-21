#include<stdio.h>
#include<string.h>
int main()
{
char str1[30],str2[30];
printf("enter string1 and stringg2\n");
scanf("%s%s",str1,str2);
strncat(str1,str2,5);
printf("the concatenated string is=%s\n",str1);
return 0;
}
