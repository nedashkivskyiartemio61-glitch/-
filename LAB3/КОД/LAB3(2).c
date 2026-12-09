#include <stdio.h>
#include <stdlib.h>
typedef struct Node{
    int value;
    struct Node *next;
}Node;
Node *front=NULL,*rear=NULL;
int is_empty(void){
    return front==NULL;
}
int is_full(void){
    return 0;
}
int enqueue(int x){
    Node *p=malloc(sizeof(Node));
    if(p==NULL){
        printf("Не вистачає пам'яті\n");
        return 0;
    }
    p->value=x;
    p->next=NULL;
    if(is_empty()) front=p;
    else rear->next=p;
    rear=p;
    return 1;
}
int dequeue(void){
    if(is_empty()){
        printf("Черга порожня\n");
        return -1;
    }
    Node *p=front;
    int x=p->value;
    front=front->next;
    if(front==NULL) rear=NULL;
    free(p);
    return x;
}
int peek_front(void){
    if(is_empty()) return -1;
    return front->value;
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