#include <cs50.h>
#include <stdio.h>

int main(void)

{
    int x = get_int("what is your age?\n");
    if (x > 18)
    {
        printf("You are an adult\n");
    }
    else if (x < 18)
    {
        printf("You are not an adult\n");
    }
    else if (x == 18)
    {
        printf("you are abt to be an adult\n");
    }
}
