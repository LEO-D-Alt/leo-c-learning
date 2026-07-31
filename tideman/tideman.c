#include <cs50.h>
#include <stdio.h>
#include <string.h>


// Max number of candidates
#define MAX 9

typedef struct
    {
        int value ;
        int pos;
    } item;
item weight[MAX * (MAX - 1) / 2];

// preferences[i][j] is number of voters who prefer i over j
int preferences[MAX][MAX];

// locked[i][j] means i is locked in over j
bool locked[MAX][MAX];

// Each pair has a winner, loser
typedef struct
{
    int winner;
    int loser;
} pair;

// Array of candidates
string candidates[MAX];
pair pairs[MAX * (MAX - 1) / 2];

int pair_count;
int candidate_count;

// Function prototypes
bool vote(int rank, string name, int ranks[]);
void record_preferences(int ranks[]);
void add_pairs(void);
void swap(item *A , item *B);
void sort_pairs(void);
void lock_pairs(void);
void print_winner(void);

int main(int argc, string argv[])
{
    // Check for invalid usage
    if (argc < 2)
    {
        printf("Usage: tideman [candidate ...]\n");
        return 1;
    }

    // Populate array of candidates
    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %i\n", MAX);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        candidates[i] = argv[i + 1];
    }

    // Clear graph of locked in pairs
    for (int i = 0; i < candidate_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            locked[i][j] = false;
        }
    }

    pair_count = 0;
    int voter_count = get_int("Number of voters: ");

    // Query for votes
    for (int i = 0; i < voter_count; i++)
    {
        // ranks[i] is voter's ith preference
        int ranks[candidate_count];

        // Query for each rank
        for (int j = 0; j < candidate_count; j++)
        {
            string name = get_string("Rank %i: ", j + 1);

            if (!vote(j, name, ranks))
            {
                printf("Invalid vote.\n");

                return 3;
            }
        }

        record_preferences(ranks);

        printf("\n");
    }

    add_pairs();
    sort_pairs();
    lock_pairs();
    print_winner();
    return 0;
}

// Update ranks given a new vote
bool vote(int rank, string name, int ranks[])
{

    for (int i = 0; i < candidate_count; i++)
    {
        if (strcmp(name, candidates[i]) == 0)
        {

            ranks[rank] = i;
            return true;
        }}

    return false;
}

// Update preferences given one voter's ranks
void record_preferences(int ranks[])
{
    for(int i=0 ; i < candidate_count ; i++)
    {
        for(int j=i+1 ; j < candidate_count ; j++)
        {
            preferences[ranks[i]][ranks[j]] = preferences[ranks[i]][ranks[j]] + 1 ;
          //  printf("%i %i %i\n" , ranks[i],ranks[j],preferences[ranks[i]][ranks[j]]); Debugger
        }

    }

    return;
}

// Record pairs of candidates where one is preferred over the other
void add_pairs(void)
{

    for(int i=0 ; i < candidate_count ; i++)
    {
        for(int j=i+1 ; j < candidate_count ; j++)
        {


            if(preferences[i][j] > preferences[j][i] )
            {
                pairs[i*(candidate_count-1)+ j - i-1].winner = i;
                pairs[i*(candidate_count-1)+ j - i-1].loser = j;
                weight[i*(candidate_count-1)+ j - i-1].value = preferences[i][j] - preferences[j][i] ;
                weight[i*(candidate_count-1)+ j - i-1].pos = i*(candidate_count-1)+ j - i-1;
                pair_count = pair_count+1;
            }

            else if (preferences[i][j] < preferences[j][i])
            {
                pairs[i*(candidate_count-1)+ j - i-1].winner = j;
                pairs[i*(candidate_count-1)+ j - i-1].loser = i;
                weight[i*(candidate_count-1)+ j - i-1].value = preferences[j][i] - preferences[i][j] ;
                weight[i*(candidate_count-1)+ j - i-1].pos = i*(candidate_count-1)+ j - i-1;
                pair_count = pair_count+1;
            }


        }

    }
    return;
}

void swap(item *A , item *B)
{
    item temp;
    temp = *A;
    *A = *B;
    *B = temp;
}


// Sort pairs in decreasing order by strength of victory
void sort_pairs(void)
{

for (int i = pair_count ; i > 0 ; i--)
{
    for(int j = 0 ; j < i-1 ; j ++)
    {
        if(weight[j].value < weight[j+1].value)
        {
            swap(&weight[j] , &weight[j+1]);
        }
    }
// printf("Winner: %i , Loser: %i , Difference: %i\n" , pairs[weight[i-1].pos].winner , pairs[weight[i-1].pos].loser, weight[i-1].value);
}

    return;
}

// Lock pairs into the candidate graph in order, without creating cycles
void lock_pairs(void)
{
    // TODO
    return;
}

// Print the winner of the election
void print_winner(void)
{
    // TODO
    return;
}
