//Recursive factorial.

//Solution

#include<stdio.h>
int main(void)
{
    int fact(int);
    int n,x;
    printf("Enter the number: ");
    scanf("%d",&n);
    x = fact(n);
    printf("%d! = %d",n,x);
    return 0;
}

int fact(int x)
{
    if ( x==1 || x==0)
    {
        return 1;
    }
    else
    {
        return x*fact(x-1);
    }
}


//End