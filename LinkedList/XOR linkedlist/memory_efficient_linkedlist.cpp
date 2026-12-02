#include<iostream>
#include<cstdint>

using namespace std;

struct Node{
    int data;
    struct Node * link;

};

struct Node * XOR(struct Node* x , struct Node* y){
    
    return (Node*)((uintptr_t)x ^(uintptr_t)y);

}

void traverse(Node* head){
    Node* prev = NULL;
    Node* curr = head;
    Node * next;

    while(curr!=NULL){
        cout<<curr->data<<" ";
        next = XOR(prev , curr->link);

        prev = curr;
        curr = next;
    }
    
}

void push(){}

int main(){


    return 0;
}


/*
  we know that XOR has the following properties:
  X^X = 0
  X^0 = X
  X^Y = Y^X
*/