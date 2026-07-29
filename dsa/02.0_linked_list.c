#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void traverse(struct node **head, int *n)
{
    struct node *temp = *head;
    printf("Linked list\n");
    while (temp != NULL)
    {
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL");
}
void freelist(struct node **head, int *n)
{
    struct node *temp;
    while (*head != NULL)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
        temp = NULL;
    }

    if (*head == NULL)
        printf("Free,Success");
    else
        printf("Free,Failed");
    *n = 0;
    exit(0);
}
void ins_at_beg(struct node **head, int *n)
{
    int val;
    struct node *newnode;
    printf("Enter the number:");
    scanf("%d", &val);
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = *head;
    *head = newnode;
    (*n)++;
    printf("%d added to position beginning", val);
}
void ins_at_any_point(struct node **head, int *n)
{
    int pos;
    printf("Enter the position:");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n + 1)
    
        printf("Invalid Position");
    
    
    else if (pos == 1)
        ins_at_beg(head, n);
    else
    {
        int val, i = 1;
        struct node *newnode, *temp;
        printf("Enter the number:");
        scanf("%d", &val);
        newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = val;
        temp = *head;
        while (i < pos - 1)
        {
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        temp->next = newnode;
        printf("%d added to position %d", val, pos); // i dont want to redeclare val
        (*n)++;
    }

    printf("\n%d", *n);
}
void ins_at_end(struct node **head, int *n)
{
    int val;
    struct node *newnode, *temp;
    printf("Enter the number:");
    scanf("%d", &val);
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    if (*head == NULL)
        *head = newnode;
    else
    {
        temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
    (*n)++;
    printf("%d added to position %d,end", val, *n);
}
void dlt_at_beg(struct node **head, int *n)
{
    if (*n == 0)
    {
        printf("Invalid Position");
        return ;
    }
    else
    {
        printf("%d deleted from beginning", (*head)->data);
        struct node *temp = *head;
        *head = (*head)->next;
        free(temp);
        temp = NULL;
        (*n)--;
    }
}
void dlt_at_any_point(struct node **head, int *n)
{
    if (*n == 0)
    {
        printf("Invalid Position");
        return ;
    }
    int pos;
    printf("Enter the postion:");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n)
    {
        printf("Invalid position");
        return ;
    }
    if (pos == 1)
        dlt_at_beg(head, n);
    else
    {
        int i = 1;
        struct node *temp = *head, *nextnode;
        while (i < pos - 1)
        {
            temp = temp->next;
            i++;
        }
        nextnode = temp->next;
        temp->next = nextnode->next;
        free(nextnode);
        nextnode = NULL;
        (*n)--;
    }
}
void dlt_at_end(struct node **head, int *n)
{
    if (*n == 0)
    {
        printf("Invalid Position");
        return ;
    }
    else if ((*head)->next == NULL)
    {
        printf("%d deleted from end", (*head)->data);
        free(*head);
        *head = NULL;
    }
    else
    {
        struct node *temp = *head, *prevnode;
        while (temp->next != NULL)
        {
            prevnode = temp;
            temp = temp->next;
        }
        prevnode->next = NULL;
        printf("%d deleted from end", temp->data);
        free(temp);
        temp = NULL;
    }
    (*n)--;
}
void reverse(struct node **head, int *n)
{
    struct node *prevnode, *currentnode, *nextnode;
    prevnode = NULL;
    currentnode = nextnode = *head;
    while (nextnode != NULL)
    {
        nextnode = nextnode->next;
        currentnode->next = prevnode;
        prevnode = currentnode;
        currentnode = nextnode;
    }
    *head = prevnode;
}
int main()
{
    int n, i, val, ch;
    struct node *newnode, *temp, *head = NULL;
    void (*ptr[9])(struct node **, int *) = {ins_at_beg, ins_at_any_point, ins_at_end, dlt_at_beg, dlt_at_any_point, dlt_at_end, reverse, traverse, freelist};
    printf("Enter the number of nodes:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter the number to insert:");
        scanf("%d", &val);
        newnode = (struct node *)malloc(sizeof(struct node));
        newnode->data = val;
        newnode->next = NULL;
        if (head == NULL)
            head = newnode;
        else
            temp->next = newnode;
        temp = newnode;
    }
    while (1)
    {
        printf("\n0.INSERT AT BEGINNING\n1.INSERT AT MIDDLE\n2.INSERT AT END\n3.DELETE FROM BEGINNING\n4.DELETE FROM MIDDLE\n5.DELETE FROM END\n6.REVERSE\n7.TRAVERSE\n8.EXIT\nENTER YOUR CHOICES:");
        scanf("%d", &ch);
        if (ch < 0 || ch > 8)
        {
            printf("INVALID CHOIVE\n");
            exit(0);
        }
        (ptr[ch])(&head, &n);
    }
    return 0;
}
