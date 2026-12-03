#include <stdio.h>
#include <stdlib.h>  // for malloc
struct Stack{  // defining requirements of stack.
    int size;
    int top;
    int *S;
};

void create(struct Stack *st){   // creating a stack
    printf("Enter Size: ");
    scanf("%d", &st->size);
    st->top=-1;
    st->S=(int *)malloc(st->size*sizeof(int));
}

void display(struct Stack st){  // displaying the elements of stack.
    int i;
    for(i=st.top;i>=0;i--){
        printf("%d ", st.S[i]);
    }
    printf("\n");
}

void push(struct Stack *st, int x){   // inserting a new element in stack.
    // first check if stack is full or not.
    if(st->top==st->size-1){
        printf("Stack Overflow\n");
    }else{
        st->top++;  // 1) Increment the pointer
        st->S[st->top]=x;  //2) Insert at that incremented index
    }
}

int pop(struct Stack *st){   // deleting an element from stack.
    int x = -1;
    // first check if stack is empty or not.
    if(st->top==-1){
        printf("Stack Underflow\n");
    }else{
        x=st->S[st->top];  // 1) store 
        st->top--;  // 2) decrement the pointer
    }
    return x;
}

int peek(struct Stack st, int index){   // finding an element at a given position.
    int x = -1;
    if(st.top - index+1 < 0){
        printf("Invalid position\n");
    }else{
        x = st.S[st.top - index + 1];
    }
    return x;
}

int isEmpty(struct Stack st){   // isEmpty condition
    if(st.top==-1){
        return 1;
    }else{
        return 0;
    }
}

int isFull(struct Stack st){   // isFull condition
    return st.top==st.size-1;
}

int main(){
    struct Stack st;
    create(&st);

    push(&st,10);
    push(&st,20);
    push(&st,30);
    push(&st,40);
    push(&st,50);
    push(&st,60);
    
    printf("%d \n", peek(st, 3));
    display(st);

    return 0;

}