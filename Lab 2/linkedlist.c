#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int val;
    struct Node *next;
} *head = NULL;

void insertAtFirst(int element)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->val = element;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        head->next = NULL;
        return;
    }
    newNode->next = head;
    head = newNode;
}

void insertAtLast(int element)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->val = element;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        head->next = NULL;
        return;
    }

    struct Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

int deleteAtLast()
{

    if (head == NULL)
    {
        printf("LL is mt");
        return;
    }
    if (head->next == NULL)
    {
        int temp = head->val;
        head = NULL;
        return temp;
    }
    struct Node *temp = head;
    struct Node *prev = NULL;
    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    return temp->val;
    free(temp);
}
void display()
{

    if (head == NULL)
    {
        printf("LL is mt");
        return;
    }
    struct Node *temp = head;
    while (temp != NULL)
    {
        printf(" %d ", temp->val);
        temp = temp->next;
    }
}

int main()
{
    do
    {
        int i;
        int e;
        printf("Do LL operation : 1 -> insertAtFirst 2 -> insertAtLast 3 -> deleteAtLast 4 -> display \n");
        scanf("%d", &i);
        switch (i)
        {
        case 1:
            scanf("%d", &e);
            insertAtFirst(e);
            break;

        case 2:
            scanf("%d", &e);
            insertAtLast(e);
            break;
        case 3:
            printf("%d", deleteAtLast());
            break;

        case 4:
            display();

        default:
            break;
        }
    } while (1);
}