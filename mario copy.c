#include <cs50.h>
#include <stdio.h>

int height(void);
void brick(int n);

int main(void)
{
    int h = height();
    brick(h);
}

int height(void)
{
    int height;
    do
    {
        height = get_int("height:");
    }
    while (height < 1);
    return height;
}

void brick(int n)
{
    int i;
    for (i = 1; i <= n; i++)
    {
        int s = n - i;
        int j;
        int k;
        int l;
        for (j = 1; j <= s; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= i; k++)
        {
            printf("#");
        }
        printf(" ");

        for (l = 1; l <= i; l++)
        {
            printf("#");
        }
        printf("\n");
    }
}
