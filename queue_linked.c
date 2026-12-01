#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue(void)
{
    struct node *newnode = malloc(sizeof(struct node));
    int value;

    if (newnode == NULL) {
        printf("Queue Overflow (memory not available)\n");
        return;
    }
    printf("Enter the element to be inserted: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = NULL;

    if (front == NULL) {            // empty queue
        front = rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }
    printf("Element inserted successfully!\n");
}

void dequeue(void)
{
    struct node *temp;

    if (front == NULL) {
        printf("Queue Underflow\n");
        return;                     // fix: stop here
    }
    temp = front;
    front = front->next;
    printf("Deleted element: %d\n", temp->data);
    free(temp);

    if (front == NULL)              // fix: no semicolon
        rear = NULL;
}

void peek(void)
{
    if (front == NULL) {
        printf("Queue is empty\n");
        return;                     // fix: stop here
    }
    printf("Element at front is %d\n", front->data);
}

void display(void)
{
    struct node *temp = front;

    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    while (temp != NULL) {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(void)
{
    int ch;
    while (1) {
        printf("\n---Queue Operation---\n");
        printf("1.ENQUEUE\n2.DEQUEUE\n3.PEEK\n4.DISPLAY\n5.Exit\n");
        printf("Select an option between 1-5: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: enqueue();  break;
            case 2: dequeue();  break;
            case 3: peek();     break;
            case 4: display();  break;
            case 5:
                printf("Program terminated\n");
                return 0;
            default:
                printf("Wrong Choice!\n");
        }
    }
}
