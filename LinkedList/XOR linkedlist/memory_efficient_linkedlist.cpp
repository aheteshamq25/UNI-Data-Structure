#include<iostream>
#include<cstdint>

using namespace std;

struct Node{
    int data;
    uintptr_t npx;

    Node(int value){
        data = value;
        npx = 0;
    }
};


/*
  we know that XOR has the following properties:
  X^X = 0
  X^0 = X
  X^Y = Y^X
*/
uintptr_t Xor(Node* a , Node* b){
    return reinterpret_cast<uintptr_t>(a)^
    reinterpret_cast<uintptr_t>(b);
}

void insert(Node*& head , int value){

    Node * newNode = new Node(value);
    

    if(head == nullptr){
        head = newNode;
        return;
    }

    Node* prev = nullptr;
    Node* curr = head;
    Node * next = nullptr;

    while(curr->npx != Xor(prev , nullptr)){
        next = reinterpret_cast<Node*>(curr->npx ^ reinterpret_cast<uintptr_t>(prev));

        prev = curr;
        curr = next;
    }

    // Last node's npx = (previous) XOR (new node)
    curr->npx = Xor(prev , newNode);

    // newNode's npx = current XOR nullptr
    newNode->npx = Xor(curr , nullptr);

}

void display(Node* head){

    Node* prev = nullptr;
    Node * curr = head;
    Node* next = nullptr;

    cout<<"Forword display: ";

    while(curr != nullptr){
        cout<<curr->data <<" ";

        next = reinterpret_cast<Node*>(curr->npx ^ reinterpret_cast<uintptr_t>(prev));

        prev = curr;
        curr = next;
    }
    cout<<endl; 

}

void reverseDisplay(Node * head){
    if(head == nullptr){
        return;
    }

    Node* prev = nullptr;
    Node* curr = head;
    Node * next = nullptr;

    while(true){
        next = reinterpret_cast<Node*>(curr->npx ^ reinterpret_cast<uintptr_t>(prev));
        if(next == nullptr) break;
        prev = curr;
        curr = next;
    }

    Node* nextNode = nullptr;
    Node* currNode = curr;
    Node* prevNode = nullptr;

    cout<<"Backward traverse: ";

    while(currNode != nullptr){
        cout<<currNode->data<<" ";

        prevNode = reinterpret_cast<Node*>(currNode->npx ^ reinterpret_cast<uintptr_t>(nextNode));
        
        nextNode = currNode;
        currNode = prevNode;

    }
    cout<<endl;

}

int main(){
    Node* head = nullptr;

    insert(head, 10);
    insert(head, 20);
    insert(head, 30);
    insert(head, 40);

    display(head);
    reverseDisplay(head);
    return 0;
}
