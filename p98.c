#include <stdio.h>
#include <math.h>

int armstrong(int n)
{
  int temp, rem, sum = 0, digits = 0;

  temp = n;

   while(temp != 0)
    {
       digits++;
      temp = temp / 10;
    }
    temp = n;

    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + pow(rem, digits);
        temp = temp / 10;
    }

    return sum == n;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(armstrong(n))
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}
