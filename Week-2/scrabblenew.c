#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    string player[2];

    int length[2];

    int sum[2] = {0,0};

    int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};


    for (int j = 0; j < 2; j++)
    {
        player[j] = get_string("player %i :", j + 1);

        length[j] = strlen(player[j]);

        int score[2][length[j]];

        for (int i = 0; i < length[j]; i++)
        {

            if (isupper(player[j][i]))
            {
                score[j][i] = POINTS[player[j][i] - 65];
             }
            else if (islower(player[j][i]))
            {
                score[j][i] = POINTS[player[j][i] - 97 ];
             }
             else
             {
                score[j][i] = 0;
             }

           sum[j] = score[j][i] + sum[j];
        }

    }



    if (sum[0]>sum[1])
    {
        printf("Player 1 wins\n");
    }
    else if (sum[0]<sum[1])
    {
        printf("Player 2 wins \n" );
    }

    else
    {
        printf("Tie\n");
    }
}
