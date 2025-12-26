#include<stdio.h>
int main() 
{
    // a-z printing with 3 gaps    
    char ch='a';
    do{
        printf("%c ",ch);
       ch+=4;
    }while(ch<='z');
        
    printf("\n");
    printf("\n");
    
    // entered number digit counting

    int n,count=0;
    printf("Enter any number of your choice:");
    scanf("%d",&n);

    if(n == 0)
    {
        count = 1;
    }
    else
    {
        while(n != 0)
        {
                n /= 10;
                ++count ;
        }
    }
    printf("Total number of digits are: %d\n",count);

    printf("\n");
    printf("\n");

    // first and last digit sum code
    int first ,last,nu,sum;
    printf("Enter any number :");
    scanf("%d",&nu);

    last=nu %10;

    first = nu;
    while(first >=10)
    {
        first = first / 10 ;
    }

    sum = first + last;
    printf("The sum of first and last digit is %d\n",sum);

    
}
        

