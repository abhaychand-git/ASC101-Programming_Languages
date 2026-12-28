// Factorial using function.

//Solution

#include<stdio.h>
int main(void)
{
    int fact(int);
    int x,z;
    printf("Enter the number: ");
    scanf("%d",&x);
    z= fact(x);
    printf("The factorial of %d is %d",x,z);
    return 0;
}

int fact(int x)
{
    if (x ==1 || x ==0)
    {
        return 1;
    }

    else if (x!=1)
    {   
        int z= x*fact(x-1);
        return z;
    }

}