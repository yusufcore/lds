#include <stdio.h>
#include <stdlib.h>
struct Queue{   // structure of circular queue data structure
    int size;
    int front;
    int rear;
    int *Q;
};

void create(struct Queue *q, int size){  // initialization of circular queue
    q->size=size;
    q->front=q->rear= 0;
    q->Q=(int *)malloc(q->size*sizeof(int));
}

void enqueue(struct Queue *q,int x){   // insertion in a circular queue
    // check if queue is full or not.
    if((q->rear+1)%q->size==q->front){
        printf("Queue is Full");
    }else{
        q->rear=(q->rear+1)%q->size;    // Rear = (Rear+1)%Size
        q->Q[q->rear]=x;
    }
}

int dequeue(struct Queue *q){   // deletion in a circular queue
    int x=-1;
    // check if queue is empty or not.
    if(q->front==q->rear){
        printf("Queue is Empty\n");
    }else{
        q->front=(q->front+1)%q->size;   // Front = (Front+1)%Size
        x=q->Q[q->front];
    }
    return x;
}

void display(struct Queue q){
    int i = q.front+1;

    do
    {
        printf("%d ", q.Q[i]);
        i=(i+1)%q.size;
    } while(i!=(q.rear+1)%q.size);
    printf("\n");
}

int main(){
    struct Queue q;
    create(&q,5);

    enqueue(&q,10);
    enqueue(&q,20);
    enqueue(&q,30);
    enqueue(&q,40);
    enqueue(&q,50);
    enqueue(&q,60);

    display(q);

    printf("%d ", dequeue(&q));

    return 0;
}