#include <stdio.h>
#define MAX 100
int queue[MAX];
int front=0,rear=0,size=0;
int is_empty(void){
    return size==0;
}
int is_full(void){
    return size==MAX;
}
int enqueue(int x){
    if(is_full()){
        printf("Черга заповнена\n");
        return 0;
    }
    queue[rear]=x;
    rear=(rear+1)%MAX;
    size++;
    return 1;
}
int dequeue(void){
    if(is_empty()){
        printf("Черга порожня\n");
        return -1;
    }
    int x=queue[front];
    front=(front+1)%MAX;
    size--;
    return x;
}
int peek_front(void){
    if(is_empty()) return -1;
    return queue[front];
}
int main(void){
    int n;
    printf("Введіть n: ");
    if(scanf("%d",&n)!=1||n<0){
        printf("Некоректне число\n");
        return 0;
    }
    if(n==0){
        dequeue();
        return 0;
    }
    for(int i=0;i<n;i++){
        if(!enqueue(i+1)){
            while(!is_empty()) dequeue();
            return 0;
        }
    }
    while(n>1){
        int x=dequeue();
        if(!enqueue(x)){
            while(!is_empty()) dequeue();
            return 0;
        }
        printf("Вибуває: %d\n",dequeue());
        n--;
    }
    printf("Залишився: %d\n",peek_front());
    dequeue();
    return 0;
}