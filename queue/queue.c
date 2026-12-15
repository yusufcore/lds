#include <stdio.h>
#include <stdlib.h>
struct Queue{   // structure of queue data structure
    int size;
    int front;
    int rear;
    int *Q;
};

void create(struct Queue *q, int size){  // initialization of queue
    q->size=size;
    q->front=q->rear= -1;
    q->Q=(int *)malloc(q->size*sizeof(int));
}

void enqueue(struct Queue *q,int x){   // insertion in a queue
    // check if queue is full or not.
    if(q->rear==q->size-1){
        printf("Queue is Full");
    }else{
        q->rear++;
        q->Q[q->rear]=x;
    }
}

int dequeue(struct Queue *q){   // deletion in a queue
    int x=-1;
    // check if queue is empty or not.
    if(q->front==q->rear){
        printf("Queue is Empty\n");
    }else{
        q->front++;
        x=q->Q[q->front];
    }
    return x;
}

void display(struct Queue q){
    int i;
    for(i=q.front+1; i<=q.rear; i++){
        printf("%d ", q.Q[i]);
    }
    printf("\n");

}

int main(){
    struct Queue q;
    create(&q,5);

    enqueue(&q,10);
    enqueue(&q,20);
    enqueue(&q,30);
    enqueue(&q,40);

    display(q);

    printf("%d ", dequeue(&q));

    return 0;
}