#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *front=NULL;
struct node *rear=NULL;
void enqueue(void)
{
  struct node *newnode=malloc(sizeof(struct node));
  int value;
  printf("Enter the number to be inserted:");
  scanf("%d",&value);
  newnode->data=value;
  newnode->next=NULL;
  if(front==NULL)
  {
      front=newnode;
      rear=newnode;
  }
  rear->next=newnode;
  rear=newnode;
  printf("Element inserted successfully!");
}
void dequeue(void)
{
    struct node *temp;
    if(front==NULL)
    {
        printf("Queue Underflow");
        return;
    }
    temp=front;
    front=front->next;
    printf("Deleted element is %d",temp->data);
    free(temp);
    if(front=NULL)
    {
        rear=NULL;
    }
}
void display(void)
{
   
    if(front==NULL)
    {
        printf("Queue Underflow");
        return;
    }
    struct node *temp=front;
    while(temp!=NULL)
        {
          printf("%d\t",temp->data);
            temp=temp->next;
        }
}
void peek()
{
    if(front==NULL)
    {
        printf("Queue Underflow");
        return;
    }
    printf("Element at the front is%d\t",front->data);
}
int main() 
{
    int ch;
    while(1)
        {
            printf("--Queue Operation--\n");
            printf("1.ENQUEUE\n");
            printf("2.DEQUEUE\n");
            printf("3.DISPLAY\n");
            printf("4.PEEK\n");
            printf("5.EXIT\n");
            printf("Enter your choice:");
            scanf("%d",&ch);
            switch (ch)
            {
                case 1:enqueue();
                       break;
                case 2:dequeue();
                       break;
                case 3:display();
                       break;
                case 4:peek();
                       break;
                case 5:printf("program terminating...");
                       exit(0);
                default:printf("Invlaid choice");
                
            }
        }
}
