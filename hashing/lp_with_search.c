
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

    while (i < SIZE)
    {
        if (ht[index] == -1)
        {
            ht[index] = key;
            printf("Element inserted\n");
            return;
        }

        index = (index + 1) % SIZE;
        i++;
    }

    printf("Hash table is full\n");
}

int search(int ht[], int key)
{
    int index = hash(key);
    int i = 0;

    while (i < SIZE)
    {
        if (ht[index] == key)
            return index;

        if (ht[index] == -1)
            return -1;

        index = (index + 1) % SIZE;
        i++;
    }

    return -1;
}

void display(int ht[])
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d --> %d\n", i, ht[i]);
    }
}

int main()
{
    int ht[SIZE];
    int n, key, i, result;

    for (i = 0; i < SIZE; i++)
        ht[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(ht, key);
    }

    display(ht);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    result = search(ht, key);

    if (result == -1)
        printf("Element not found\n");
    else
        printf("Element found at index %d\n", result);

    return 0;
}
