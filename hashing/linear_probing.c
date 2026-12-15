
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

    while (ht[(index + i) % SIZE] != -1)
    {
        i++;

        if (i == SIZE)
        {
            printf("Hash table is full!\n");
            return;
        }
    }

    ht[(index + i) % SIZE] = key;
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
