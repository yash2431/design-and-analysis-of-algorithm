#define N 100
#include<stdio.h>

int arr[N];
int front=-1;
int rear=-1;

void enqueue(int element){
    if(rear>=N-1){
        printf("Queue full");
        return;
    }
    rear++;
    if(front==-1)
    {
        front = 0;
    }
    arr[rear] = element;
}

int dequeue(){
    if(front==-1){
        printf("Queue empty");
        return -1;
    }
    if(front == rear){
        int temp = front;
        front =-1;
        rear = -1;
        return arr[temp];
    }
    front++;
    return arr[front-1];
    
}

void display(){
    if(front==-1){
        printf("Queue mt ");
        return;
    }
    for (int j = front; j <= rear; j++)
    {
        printf("%d ", arr[j]);
    }
    
    
}

int main(){
    do{
        int i;
        int e;
        printf("Do stack operation : 1 -> enqueue 2 -> dequeue 3 -> display \n");
        scanf("%d",&i);
        switch (i)
        {
        case 1 :
            scanf("%d",&e);
            enqueue(e);
            break;
        
        case 2 :
            printf("%d",dequeue());
            break;

        case 3 :
            display();
        
        default:
            break;
        }
    }while(1);
}
