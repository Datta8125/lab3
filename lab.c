#include <stdio.h>
int top = -1;
int isFull(int n){
    if (top == n - 1){
        return 1;
    }
    else{
        return 0;
    }
}
int isEmpty(){
    if (top == -1){
        return 1;
    }
    else{
        return 0;
    }
}
void displayStack(int arr[]){
    if (isEmpty()){
        printf("The stack is empty.\n");
    }
    else{
        for (int i = top; i >= 0; i--){
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
}
int Top(int arr[]){
    return arr[top];
}
void push(int arr[], int n){
    if (isFull(n)){
        printf("The stack is full.\n");
    }
    else{
        int element;
        printf("What number do you want to insert in the stack:");
        scanf("%d", &element);
        top++;
        arr[top] = element;
    }
}
void pop(int arr[]){
    if (isEmpty()){
        printf("The stack is empty.\n");
    }
    else{
        printf("%d is poped from the stack\n", Top(arr));
        top--;
    }
}
int main(){
    int n;
    printf("Enter the size of stack:");
    scanf("%d", &n);
    int arr[n];
    int operation;
    printf(" 1 to insert element into the stack\n");
    printf(" 2 to delete element from the stack\n");
    printf(" 3 to see the top element in the stack.\n");
    printf(" 4 to display the stack.\n");
    printf(" 5 to exit \n");
    scanf("%d", &operation);
    while (operation != 5){
        if (operation == 1){
            push(arr, n);
        }
        else if (operation == 2){
            pop(arr);
        }
        else if (operation == 3){
            if (isEmpty()){
                printf("The stack is empty.\n");
            }
            else{
                printf("The top element in the stack is %d\n", Top(arr));
            }
        }
        else if (operation == 4){
            displayStack(arr);
        }
        else{
            printf("Invalid input.\n");
        }
        printf("What operation do you want to perform.\n");
        scanf("%d", &operation);
    }
    printf("Program has ended.");
    return 0;
}
