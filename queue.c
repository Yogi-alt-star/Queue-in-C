//enqueue(value) for putting value
//dequeue() for popping value
//peek() for getting value
//noData() for getting number of data in queue
//size() for capacity
#include <stdio.h>
#include <stdlib.h>
// function for returning the address of array
int *getAddress(int *adrss)
{
    static int *p = NULL;

    if (adrss != NULL)
    {
        p = adrss; // store once
    }
    return p; // return stored address
}
// function that returns size
int getSize(int x)
{
    static int size = 0;
    if (x != -1)
    {
        size = x;
    }
    return size;
}
// function that creates array with given size
int *create(int n)
{
    int *p = (int *)calloc(n, sizeof(int));
    getAddress(p);
    getSize(n);
    return p;
}
// function for front
int *front()
{
    static int front = -1;
    return &front;
}
// function for rear
int *rear()
{
    static int rear = -1;
    return &rear;
}
// check for queue is full or not
int checkFull(int n)
{
    if (*rear() == n - 1)
    {
        return 0; // return 0 if it is full
    }
    else
    {
        return 1; // it returns 1 if it is not full
    }
}
// checking for queue is empty or not
int checkEmpty()
{
    if (*rear() == -1)
    {
        return 0; // if it is empy then it return false
    }
    else
    {
        return 1; // if it is not empty then it returns true
    }
}

// function for enqueue
void enqueue(int n)
{
    if (checkFull(getSize(-1)))
    {
        if (*front() == -1)
        {
            int *f = front();
            *f=*f+1;
        }
        // static int *p=;
        int *r = rear();
        *r = *r + 1;
        getAddress(NULL)[*r] = n;
    }
    else
    {
        printf("Your queue is full ::\n");
    }
}
// shifting function
void shiftBack()
{

    int *queue = getAddress(NULL);
    int *r = rear();
    for (int i = 0; i <= *r - 1; i++)
    {
        queue[i] = queue[i + 1];
    }
    *r = *r - 1;
}
// dequeue
void dequeue()
{
    if (checkEmpty())
    {
        if (*(rear())== 0)
        {
           *rear() = -1;
           *front() = -1;
        }
        else
        {

            shiftBack();
        }
    }
    else
    {
        printf("Your queue is alreay empty\n");
    }
}
// peek function
int peek()
{
    int *p = getAddress(NULL);
    if (checkEmpty())
    {
        return p[0];
    }
    else
    {
        printf("No Data::\n");
        return -1;
    }
}
//noData
int noData()
{
    int *r=rear();
    if(*r==-1)
    {
        return 0;
    }
    else 
    {
        return (*r)+1;
    }
}
//resize the queue
void resize(int n)
{
    int *p= getAddress(NULL);
    int *q=(int *) realloc(p,n);
    getAddress(q);
    getSize(n);
}
//capacity
int size()
{

    return getSize(-1);
}
    // main function
int main()
{
    int s;
    printf("Enter the size of your queue::");
    scanf("%d", &s);
    printf("\n");
    int *p = create(s);
    //operation block
    {
       
    }
    free(p);
    return 0;
}