#include"iostream"
#define size 10
using namespace std;

struct stack
{
    int arr[size];
    int top;
};

typedef struct stack stack;

 int push(stack *sk,int data){
    
    if(sk->top == size-1){
        cout<<"Stack full or overFlow..";
    }
    sk->top++;
    sk->arr[sk->top] = data;
}

int pop(stack *sk){

    if(sk->top == -1){
        cout<<"Stack is empty or UnderFlow..";
    }
    int result = sk->arr[sk->top];
    sk->top--;
    return result;
}


int main(){
    stack *sk;
    sk->top = -1;
    push(sk,10);
    push(sk,20);
    push(sk,30);
    push(sk,40);
    push(sk,50);
    push(sk,60);
    push(sk,70);
    push(sk,80);
    push(sk,90);
    push(sk,100);
    push(sk,110);
    cout<<pop(sk);
   
}