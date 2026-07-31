#include <stdio.h>
#include <cs50.h>

void tower(int height)
{
    for (int j=0 ; j < height ; j ++)
    {
    for( int i = 0 ; i <= j ; i ++)
    {
      //  printf("value of i is %i", i);
        printf("#");
    }
   // printf("value of j is %i\n", j);
   printf("\n");
}

}

int main(void)
{
    string name = get_string("kimi no nawa? \n");
    printf( "hello , %s\n", name);

    int h = get_int("Height:");
    tower(h);

}
