#include <stdio.h>

#define SIZE 10

int hash(int key)
{
    return key % SIZE;
}

void insert(int ht[], int key)
{
    int index = hash(key);
    int i = 0;
    int newIndex;

    while (i < SIZE)
    {
        newIndex = (index + i * i) % SIZE;

        if (ht[newIndex] == -1)
        {
            ht[newIndex] = key;
            return;
        }

        i++;
    }

    printf("Cannot insert %d\n", key);
}

void display(int ht[])
{
    printf("\nHash Table:\n");

    for (int i = 0; i < SIZE; i++)
    {
        printf("%d -> %d\n", i, ht[i]);
    }
}

int main()
{
    int ht[SIZE];
    int n, key;

    for (int i = 0; i < SIZE; i++)
        ht[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(ht, key);
    }

    display(ht);

    return 0;
}