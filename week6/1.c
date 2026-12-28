// Factorial using function.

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

}

int fact(int x)
{
    int f =1;
    for(int i=1; i<=x; i++)
    {
        f = f*i;
    }
    return f;
}

//End