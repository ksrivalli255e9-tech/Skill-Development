#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head;

void display(struct node *head)
{
    if(head==NULL)
    {
        printf("List is empty\n");
    }
    else
    {
        struct node *temp = head;
        while(temp!=NULL)
        {
            printf("%d-> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
   }
}

void insert(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;

    if(head == NULL)
    {
        head = newnode;
        newnode->next = NULL;
    }
    else
    {
        struct node *temp = head;
        while(temp->next!=NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->next = NULL;
    }
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *curr = head;
    struct node *nextnode = NULL;

    while(curr!=NULL)
    {
        nextnode = curr->next;
        curr->next = prev;

        prev = curr;
        curr = nextnode;
    }

    head = prev;
    return prev;
};

int main()
{
    head = NULL;
    int n,x;
    printf("Enter no. of elements:\n");
    scanf("%d",&n);
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&x);
        insert(x);
    }

    printf("Original Linked List:\n");
    display(head);

    head = reverse(head);

    printf("Reversed Linked List:\n");
    display(head);
}


