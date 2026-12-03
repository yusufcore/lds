#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
}*top=NULL;

void push(int x){   // Inserting 
    struct Node *t;
    t=(struct Node*)malloc(sizeof(struct Node));
    // Check if stack is full
    if(t==NULL){
        printf("Stack is Full\n");
    }else{
    t->data=x;
    t->next=top;
    top=t;
    }
}

int pop(){      // deleting
    struct Node *t;
    int x;

    // Check if stack is empty
    if(top==NULL){
        printf("Stack is Empty\n");
        return -1;
    }else{
        t=top;
        top=top->next;
        x=t->data;
        free(t);
        return x;
    }
}

void display(){   // displaying 
    struct Node *p;
    p=top;
    while(p!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n");
}

int main(){
    push(10);
    push(20);
    push(30);

    display();

    printf("%d ", pop());
    return 0;
}