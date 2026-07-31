#include <cs50.h>
#include <stdio.h>

void meow(int n);
int positive(void);

int main(void)

{
    int times = positive();
    meow(times);
}

int positive(void)
{
    int n;

    do
    {
        n = get_int("how many times do you want to meow?\n");
    }
    while (n < 1);
    return n;
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}
