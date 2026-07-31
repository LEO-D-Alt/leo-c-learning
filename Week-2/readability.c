#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string input = get_string("Text:\n");

    int len = strlen(input);

    float word = 1;
    float letter = 0;
    float sentence = 0;

    for (int i = 0; i < len; i++)
    {
        if (input[i] == '.' || input[i] == '?' || input[i] == '!')
        {
            sentence = sentence + 1;
        }
        if (isupper(input[i]) || islower(input[i]))
        {
            letter = letter + 1;
        }

        if (input[i] == ' ')
        {
            word = word + 1;
        }
    }

    int index = round(5.88 * (letter / word) - 29.6 * (sentence / word) - 15.8);

    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index > 16)

    {
        printf("Grade 16+\n");
    }

    else
    {
        printf("Grade %i\n", index);
    }
}
