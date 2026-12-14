#include <stdio.h>
#include <stdlib.h>

struct Node{
    char data;
    struct Node *next;
}*top=NULL;

void push(char x){   // Inserting 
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

char pop(){      // deleting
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
int isBalanced(char *exp){
    int i;
    for(i=0; exp[i]!='\0'; i++){
        // if its opening bracket, push it in stack.
        if(exp[i]=='(') push(exp[i]);
        // else check if there is a closing bracket.
        else if(exp[i]==')')
        {
            if(top==NULL){
                return 0;
            }
            pop();
        }
    }
    if(top==NULL){
        return 1;  // true
    }else{
        return 0;  // false
    }
}

int main(){
    char *exp="((a+b)*(c-d))";
    printf("%d ", isBalanced(exp));
    return 0;
}