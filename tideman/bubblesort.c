#include <cs50.h>
#include <stdio.h>

    typedef struct
    {
        int value ;
        int pos;
    } item;


void swap(item *A , item *B);

int main(void)
{



    item weight[] =
{
    {1, 0},
    {5, 1},
    {3, 2},
    {4, 3},
    {2, 4}
};

for (int i = pair_count ; i > 0 ; i--)
{
    for(int j = 0 ; j < i-1 ; j ++)
    {
        if(weight[j].value < weight[j+1].value)
        {
            swap(&weight[j] , &weight[j+1]);
        }
    }


}

}


void swap(item *A , item *B)
{
    item temp;
    temp = *A;
    *A = *B;
    *B = temp;
}
