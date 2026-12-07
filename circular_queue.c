#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void ene()
{
    int value;
    if((rear+1)%MAX==front)
    {
        printf("Queue is full!");

    }
    if(front==-1)
    {
        front=0;
    }
    else
    {
        printf("Enter the value:");
        scanf("%d",&value);
        rear=(rear+1)%MAX;
        queue[++rear]=value;
    }
}
void deq()
{
    if(front==-1)
    {
        printf("Queue is empty!");
    }
    else{
        printf("DELETED ELEMENT IS %d",queue[front]);
        if(front==rear)
        {
            front=rear=-1;
        }
        front=(front+1)%MAX;
    }
}
void dispaly()
{
     if(front==-1)
    {
        printf("Queue is empty!");
    }
    else
    {
        int i=front;
        while(1)
        {
            printf("%d\t",i);
            if(i==rear)
            {
                break;
            }
            i=(i+1)%MAX;
        }
    }
}
int main()
{
    int ch;
    printf("--QUeyue operation:");
    printf("\n1.ENQUEUE\n");
    printf("\n2.EDEQUEUE\n");
    printf("\n3.DISPLAY\n");
    printf("\n14.EXIT\n");
    printf("Enter your choice:");
    scanf("%d",&ch);
    while(1)
    {
        switch(ch)
        {
            case 1:ene();break;
            case 2:deq();break;
            case 3:dis();break;
            case 4:printf("Program terminated");
                   exit(0);
            default:printf("Invalid choice!");
        }
    }
    
    
}