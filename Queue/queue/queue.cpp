#include "iostream"
#include "stdlib.h"

struct queue
{
    int arr[];
    struct queue * rear;
    struct queue * front;
};
typedef struct queue * queue;
int main{
    queue *qu;

}