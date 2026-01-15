#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL, *tail = NULL;

/* Create node */
struct node *create(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

/* Insert at Beginning */
void insertAtBeg()
{
    int value;
    printf("Enter value: ");
    scanf("%d", &value);

    struct node *newnode = create(value);

    if (head == NULL)
    {
        head = tail = newnode;
    }
    else
    {
        newnode->next = head;
        head = newnode;
    }
}

/* Display list */
void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

/* Delete at End */
void deleteAtEnd()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head == tail)
    {
        free(head);
        head = tail = NULL;
        printf("Last node deleted\n");
        return;
    }

    struct node *temp = head;
    while (temp->next != tail)
    {
        temp = temp->next;
    }

    free(tail);
    tail = temp;
    tail->next = NULL;
    printf("Last node deleted\n");
}

int main()
{
    int ch;

    while (1)
    {
        printf("\nLINKED LIST OPERATIONS\n");
        printf("1. Insert at Beginning\n");
        printf("2. Delete at End\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            insertAtBeg();
            break;
        case 2:
            deleteAtEnd();
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}