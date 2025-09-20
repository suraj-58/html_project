#include <stdio.h>
#include <stdbool.h>

#define MAX 5  // Maximum size of the stack

// Structure to represent a stack
typedef struct {
    int arr[MAX];  // Array to hold stack elements
    int top;       // Top of stack
} Stack;

// Function to initialize the stack
void initStack(Stack *stack) {
    stack->top = -1;  // Initial condition: stack is empty
}

// Function to check if the stack is full
bool isFull(Stack *stack) {
    return stack->top == MAX - 1;
}

// Function to check if the stack is empty
bool isEmpty(Stack *stack) {
    return stack->top == -1;
}

// Function to push an element onto the stack
void push(Stack *stack, int value) {
    if (isFull(stack)) {
        printf("Stack Overflow\n");
    } else {
        stack->arr[++stack->top] = value;
        printf("Pushed %d onto the stack\n", value);
    }
}

// Function to pop an element from the stack
int pop(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack Underflow\n");
        return -1;  // Return a sentinel value for underflow
    } else {
        return stack->arr[stack->top--];  // Return the top element and decrement top
    }
}

// Function to peek the top element of the stack
int peek(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack is Empty\n");
        return -1;  // Return a sentinel value for empty stack
    } else {
        return stack->arr[stack->top];  // Return the top element without removing it
    }
}

// Function to display the stack elements
void display(Stack *stack) {
    if (isEmpty(stack)) {
        printf("Stack is Empty\n");
    } else {
        printf("Stack elements: ");
        for (int i = 0; i <= stack->top; i++) {
            printf("%d ", stack->arr[i]);
        }
        printf("\n");
    }
}

// Main function to demonstrate stack operations
int main() {
    Stack stack;
    initStack(&stack);

    push(&stack, 10);  // Push 10
    push(&stack, 20);  // Push 20
    push(&stack, 30);  // Push 30
    push(&stack, 40);  // Push 40
    push(&stack, 50);  // Push 50

    display(&stack);  // Display stack

    printf("Peek: %d\n", peek(&stack));  // Peek the top element

    pop(&stack);  // Pop top element
    pop(&stack);  // Pop another element

    display(&stack);  // Display stack after pops

    return 0;
}