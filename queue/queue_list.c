// Linkedlist representation of a queue

#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
}*front=NULL, *rear=NULL;

void enqueue(int ex){
    struct Node *t;
    t=(struct Node*)malloc(sizeof(struct Node));
    if(t==NULL){
        printf("Queue is Full");
    }else{
        t->data=ex;
        t->next=NULL;
        if(front==NULL){  // check if its the first node or not;
            front=rear=t;
        }else{
            rear->next=t;
            rear=t;
        }

    }
}

int dequeue(){
    int ex = -1;
    struct Node *t;  // temporary pointer for deletion.
    if(front==NULL){
        printf("Queue is Empty\n");
    }else{
        ex=front->data;
        t=front;
        front=front->next;
        free(t);
    }
    return ex;
}

void display(){
    struct Node *p=front;// temporary pointer for scanning through all elements.
    while(p){
        printf("%d ", p->data);
        p=p->next;
    }
    printf("\n");
}

int main(int argc, char **argv){

    enqueue(10);
    enqueue(60);
    enqueue(90);
    enqueue(40);
    enqueue(60);
    enqueue(30);

    display();
    printf("%d ", dequeue());
    return 0;
}