/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *createnode(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    
    newnode->data = value;
    newnode->next = NULL;
    
    return newnode;
}

void display(struct node *head)
{
    struct node *temp = head;
    
    while(temp!=NULL)
    {
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
    printf("Null\n");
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
    return prev;
}

int main()
{
    struct node *head =NULL;
    
    int n;
    printf("Enter no. of nodes:\n");
    scanf("%d",&n);
    
    int i,value;
    struct node *temp = head;
    printf("Enter %d values\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&value);
        struct node *newnode = createnode(value);
        
        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    
    printf("Original Linked List:\n");
    display(head);
    
    head = reverse(head);
    
    printf("Reversed Linked List:\n");
    display(head);
    
    return 0;
}
