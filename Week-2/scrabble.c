#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string player[2];

    int length[2];

    int sum[2] = {0, 0};

    for (int j = 0; j < 2; j++)
    {
        player[j] = get_string("player %i :", j + 1);

        length[j] = strlen(player[j]);

        int score[2][length[j]];

        for (int i = 0; i < length[j]; i++)
        {

            if (player[j][i] == 'a' || player[j][i] == 'A')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'b' || player[j][i] == 'B')
            {
                score[j][i] = 3;
            }
            else if (player[j][i] == 'c' || player[j][i] == 'C')
            {
                score[j][i] = 3;
            }
            else if (player[j][i] == 'd' || player[j][i] == 'D')
            {
                score[j][i] = 2;
            }
            else if (player[j][i] == 'e' || player[j][i] == 'E')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'f' || player[j][i] == 'F')
            {
                score[j][i] = 4;
            }
            else if (player[j][i] == 'g' || player[j][i] == 'G')
            {
                score[j][i] = 2;
            }
            else if (player[j][i] == 'h' || player[j][i] == 'H')
            {
                score[j][i] = 4;
            }
            else if (player[j][i] == 'i' || player[j][i] == 'I')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'j' || player[j][i] == 'J')
            {
                score[j][i] = 8;
            }
            else if (player[j][i] == 'k' || player[j][i] == 'K')
            {
                score[j][i] = 5;
            }
            else if (player[j][i] == 'l' || player[j][i] == 'L')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'm' || player[j][i] == 'M')
            {
                score[j][i] = 3;
            }
            else if (player[j][i] == 'n' || player[j][i] == 'N')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'o' || player[j][i] == 'O')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'p' || player[j][i] == 'P')
            {
                score[j][i] = 3;
            }
            else if (player[j][i] == 'q' || player[j][i] == 'Q')
            {
                score[j][i] = 10;
            }
            else if (player[j][i] == 'r' || player[j][i] == 'R')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 's' || player[j][i] == 'S')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 't' || player[j][i] == 'T')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'u' || player[j][i] == 'U')
            {
                score[j][i] = 1;
            }
            else if (player[j][i] == 'v' || player[j][i] == 'V')
            {
                score[j][i] = 4;
            }
            else if (player[j][i] == 'w' || player[j][i] == 'W')
            {
                score[j][i] = 4;
            }
            else if (player[j][i] == 'x' || player[j][i] == 'X')
            {
                score[j][i] = 8;
            }
            else if (player[j][i] == 'y' || player[j][i] == 'Y')
            {
                score[j][i] = 4;
            }
            else if (player[j][i] == 'z' || player[j][i] == 'Z')
            {
                score[j][i] = 10;
            }
            else
            {
                // Accounts for non-letters like numbers, spaces, or symbols
                score[j][i] = 0;
            }

            sum[j] = score[j][i] + sum[j];
        }
    }

    if (sum[0] > sum[1])
    {
        printf("Player 1 wins\n");
    }
    else if (sum[0] < sum[1])
    {
        printf("Player 2 wins \n");
    }

    else
    {
        printf("Tie\n");
    }
}
