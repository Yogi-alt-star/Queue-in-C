#include <stdio.h>
#define N 5
int DEQueue[N];
int front =-1;
int rear=-1;
int isFull()
{
    if((front+1)%N==rear)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}
int isEmpty()
{
    if(rear==-1&&front==-1)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}
void fullmsgg()
{
    printf("Queue is Full\n");
}
void emptymsgg()
{
    printf("Queue is empty\n");
}
void enqueueFront(int x)
{
    if(isFull())
    {
        fullmsgg();
    }
    else if(front ==-1 && rear== -1)
    {
        rear=front=0;
        DEQueue[front]=x;
    }
    else
    {
        front=(front+1)%N;
        DEQueue[front]=x;
    }
}
void enqueueRear(int x)
{
    if(isFull())
    {
        fullmsgg();
    }
    else if(front ==-1 && rear== -1)
    {
        rear=front=0;
        DEQueue[rear]=x;
    }
    else
    {
        rear=(rear-1+N)%N;
        DEQueue[rear]=x;
    }
}
void dequeueRear()
{
    if(isEmpty())
    {
        emptymsgg();
    }
    else if(front==rear)
    {
        front=rear=-1;
    }
    else
    {
        rear=(rear+1)%N;
    }
}
void deququeFront()
{
    if(isEmpty())
    {
        emptymsgg();
    }
    else if(front==rear)
    {
        front=rear=-1;
    }
    else
    {
        front=(front-1+N)%N;
    }
}
void peek()
{
    if(isEmpty())
    {
         emptymsgg();    
    }
    else
    {
        printf("%d\n",DEQueue[front]);
    }
}
int main() {

    return 0;
}
