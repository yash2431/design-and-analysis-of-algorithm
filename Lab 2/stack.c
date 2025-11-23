#define N 5
#include<stdio.h>

int arr[N];
int top=-1;

void push(int element){
    if(top<N){
        printf("Stack overflow");
        return;
    }
    top++;
    arr[top] = element;
}

int pop(){
    if(top<0){
        printf("Stack underflow");
        return -1;
    }
    top--;
    return arr[top+1];
    
}

int display(){
    if(top<0){
        printf("Stack underflow");
        return arr[N];
    }
    for (int j = 0; j <= top; j++)
    {
        printf("%d ", arr[j]);
    }
    
    
}

int main(){
    do{
        int i;
        int e;
        printf("Do stack operation : 1 -> push 2 -> pop 3 -> display \n");
        scanf("%d",&i);
        switch (i)
        {
        case 1 :
            scanf("%d",&e);
            push(e);
            break;
        
        case 2 :
            printf("%d",pop());
            break;

        case 3 :
            display();
        
        default:
            break;
        }
    }while(1);
}
