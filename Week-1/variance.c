#include <stdio.h>
#include <cs50.h>

float average(int length , int array[])

{
    int sum = 0;

    for(int i = 0 ; i < length ; i++ )
    {
        sum += array[i];
    }
return sum / (float) length;
}

float sqr(float no)
{
    float Sqr = no*no ;

    return Sqr ;
}

int main(void)

{

    int j = get_int("Total observations:");
    int Scores[j];
    int Sum = 0 ;
    int ss = 0;
    for (int i=0 ; i < j ; i++)
    {
        Scores[i] = get_int("Number:");

        Sum = Sum + Scores[i];

        int square = sqr(Scores[i]);

        ss = ss + square;

    }

    float MS = sqr(average(j,Scores));

    printf("Average: %f\n" , average(j,Scores));
    printf("variance: %f\n", (ss/ (float)j ) - MS);
}
