#include<stdio.h>
#include<string.h>
void main()
{
char first_name[1000],initial[1000],name[1000];
int i=0,j=0,len=0,limit;
printf("enter the first_name\n");
scanf("%s",first_name);
printf("enter the initial\n");
scanf("%s",initial);
printf("enter the limit\n");
scanf("%d",&limit);
while(first_name[i]!='\0')
{
name[i]=first_name[i];
i++;
}
name[i]=' ';
i++;
while(initial[j]!='\0')
{
name[i]=initial[j];
j++;
i++;
}
name[i]='\0';
while(name[len]!='\0')
{
len++;
}
printf("combine name:%s\n",name);
printf("the length of name:%d\n",len);
if(len<=limit)
printf("name fits to the wrist band");
else
printf("does not fits\n");
}




