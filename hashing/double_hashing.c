#include <stdio.h>
#define SIZE 10

int hash1(int key)
{
    return key % SIZE;
}

int hash2(int key)
{
    return 7 - (key % 7);
}

void insert(int table[], int key)
{
    int index, i;

    for(i = 0; i < SIZE; i++)
    {
        index = (hash1(key) + i * hash2(key)) % SIZE;

        if(table[index] == -1)
        {
            table[index] = key;
            printf("Inserted at index %d\n", index);
            return;
        }
    }

    printf("Hash table is full!\n");
}

void display(int table[])
{
    int i;

    printf("\nHash Table:\n");

    for(i = 0; i < SIZE; i++)
    {
        if(table[i] == -1)
            printf("%d : Empty\n", i);
        else
            printf("%d : %d\n", i, table[i]);
    }
}

int main()
{
    int table[SIZE];
    int n, key, i;

    for(i = 0; i < SIZE; i++)
        table[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &key);
        insert(table, key);
    }

    display(table);

    return 0;
}