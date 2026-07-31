#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char c = get_char("Do you agree? ");

    if (c == 'y' || c == 'Y')
    {
        printf("thanks for agreeing.\n");
    }

    else if (c == 'n' || c == 'N')
    {
        printf("So you don't agree huh?\n");
    }

    else
    {
        printf("answer in yes or no.\n");
    }
}
