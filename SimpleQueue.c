#include <stdio.h>
#define SIZE 5

int rear = -1;
int front = -1;
int queue[SIZE];

void enQueue(int num)
{

    if (rear == SIZE - 1)
    {
        printf("\nQueue is Full");
    }
    else
    {

        rear++;
        queue[rear] = num;
        // first time insertion
        if (front == -1)
        {
            front = 0;
        }
    }
}

void deQueue()
{
    if (front == -1)
    {
        printf("\nQueue is empty : ");
    }
    else
    {
        printf("\n%d remove", queue[front]);
        front++;
    }
}

void display()
{
    int i;
    printf("\nQueue : ");
    for (i = front; i <= rear; i++)
    {
        printf(" %d ", queue[i]);
    }
}

int main()
{
    enQueue(10);
    enQueue(20);
    enQueue(30);

    display(); // 10 20 30

    deQueue(); // 10 remove

    display(); // 20 30

    enQueue(40); // 40

    display(); // 20 30 40

    return 0;
}