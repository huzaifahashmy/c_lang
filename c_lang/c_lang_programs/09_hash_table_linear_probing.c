// 9. Hash Table using Linear Probing and search
#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void insert(int key)
{
    int index = key % SIZE;
    int count = 0;

    // if the slot is taken, move to the next one
    while (hashTable[index] != -1)
    {
        index = (index + 1) % SIZE;
        count++;

        if (count == SIZE)
        {
            printf("Hash table is full!\n");
            return;
        }
    }

    hashTable[index] = key;
}

void search(int key)
{
    int index = key % SIZE;
    int count = 0;

    while (hashTable[index] != -1 && count < SIZE)
    {
        if (hashTable[index] == key)
        {
            printf("%d found at index %d\n", key, index);
            return;
        }

        index = (index + 1) % SIZE;
        count++;
    }

    printf("%d not found\n", key);
}

void display()
{
    int i;

    printf("Hash Table (-1 means empty):\n");

    for (i = 0; i < SIZE; i++)
        printf("Index %d : %d\n", i, hashTable[i]);
}

int main()
{
    int i;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    insert(23);
    insert(43);
    insert(13);
    insert(27);
    insert(37);
    insert(9);

    display();

    search(13);
    search(50);

    return 0;
}
