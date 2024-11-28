#include<stdio.h>
#define SIZE 100
int queue[SIZE];
int front=-1, rear=-1;

int isFull(){
    return rear == SIZE-1;
}

int isEmpty(){
    return front == -1 || front > rear ;
}

void enqueue (int value)
{
    if (isFull())
    {
        printf("Queue is Full\n");
    }

    else {
        if(front ==-1)
        {
            front =0;
        }
        rear ++;
        queue[rear] = value;
        printf("%d is inserted\n", value);
    }
}

void dequeue(){
    if(isEmpty()){
        printf("Queue Empty.\n");
    }else{
        printf("%d is removed.\n",queue[front]);
        front++;
    }
}

void display(){
    if (isEmpty())
    {
       printf("Queue is empty.\n");
    }else{
        printf("Queue is:");
        for(int i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
        printf("\n");
    } 
}


int main(){
    int choice,value;
    while (1)
    {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice:");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            printf("Enter the value:");
            scanf("%d",&value);
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;   
        case 3:
            display();
            break;
        case 4:
            printf("Exit");
            return 0;
        }

    }
    
    return 0;
}