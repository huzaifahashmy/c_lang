// 6. Circular Linked List - insertion, deletion and search
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertBegin(int val)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head;

    newNode->data = val;

    if (head == NULL)
    {
        head = newNode;
        newNode->next = head; // points to itself
        return;
    }

    // go to the last node
    while (temp->next != head)
        temp = temp->next;

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

void insertEnd(int val)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head;

    newNode->data = val;

    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
        return;
    }

    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

void deleteBegin()
{
    struct Node *temp = head;
    struct Node *last = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    if (head->next == head)
    {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void deleteEnd()
{
    struct Node *temp = head;
    struct Node *prev = NULL;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    if (head->next == head)
    {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    while (temp->next != head)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;

    printf("Deleted: %d\n", temp->data);
    free(temp);
}

void search(int key)
{
    struct Node *temp = head;
    int pos = 1;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    do
    {
        if (temp->data == key)
        {
            printf("%d found at position %d\n", key, pos);
            return;
        }

        temp = temp->next;
        pos++;
    } while (temp != head);

    printf("%d not found\n", key);
}

void display()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(back to %d)\n", head->data);
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertBegin(5);

    display();

    search(20);
    search(50);

    deleteBegin();
    deleteEnd();

    display();

    return 0;
}
