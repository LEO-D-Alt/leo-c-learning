#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(int argc, string argv[])

{

    if (argc != 2)
    {
        printf("enter valid argument \n");
        return 1;
    }

    int length = strlen(argv[1]);

    int alpha = 0;
    for (int k = 0; k < length; k++)

    {
        if (isalpha(argv[1][k]))
        {
            alpha = alpha + 1;
        }

        else
        {
            printf("enter a valid key \n");
            return 1;
        }
    }

    if (argc == 2 && length == 26 && alpha == 26)
    {

        int point[26];

        for (int i = 0; i < 26; i++)
        {
            for (int j = i + 1; j < 26; j++)
            {

                if (argv[1][i] == argv[1][j] || argv[1][i] == argv[1][j] + 32 ||
                    argv[1][i] == argv[1][j] - 32)
                {
                    printf("Key contains duplicate characters.\n");
                    return 1;
                }
            }

            if (isupper(argv[1][i]))
            {
                point[i] = argv[1][i] - 65 - i;
            }
            else
            {
                point[i] = argv[1][i] - 97 - i;
            }
        }

        string input = get_string("plaintext: ");
        int len = strlen(input);
        int count[len];
        string output = input;

        for (int j = 0; j < len; j++)
        {
            if (isupper(input[j]))
            {
                count[j] = input[j] - 65;
                output[j] = input[j] + point[count[j]];
            }
            else if (islower(input[j]))
            {
                count[j] = input[j] - 97;
                output[j] = input[j] + point[count[j]];
            }
            else
            {
                output[j] = input[j];
            }
        }

        printf("ciphertext: %s\n", output);

        return 0;
    }

    else
    {
        printf("Enter valid argument\n");
        return 1;
    }
}
