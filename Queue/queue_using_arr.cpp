#include<iostream>

using namespace std;
#define Max 5
int que[Max] , f= -1, r = -1;


void display();

void isFull(){
    if(f==0 && r == Max -1){
        cout<<"\n!!!!Queue overflow............"<<endl;
    }

}


void isEmpty(){
    if(f==-1 && r== -1){
        cout<<"Queue is Empty!!"<<endl;
    }

}

void enqueue(){
    int item;
    cout<<"Enter the value: ";
    cin>>item;

    isFull();
    if(r == -1){
        f = 0;
        r=0;
        que[r] = item;
    }else{
        r++;
        que[r] = item;
    }

    display();

}

void dequeue(){
    isEmpty();
    if(f==r){
        cout<<"Deleting the element from front: "<<que[f]<<endl;
        f=-1;r=-1;
    }else{
        cout<<"Deleting the element from front: "<<que[f++]<<endl;

    }

    display();

}

void display(){

    isEmpty();
    
    cout<<"\nDisplaying Queue: ";
    for(int i = f; i<=r; i++){
        cout<<que[i]<<" ";
    }
    cout<<"\nFront: "<<f<< " Rear: "<<r<<endl;

}


int main(){
    int choice;

    while (true)
    {

        cout << "Select an option bellow:-" << endl;
        cout << "1. Enqueue operation" << endl;
        cout << "2. Dequeue operation" << endl;
        cout << "3. Display Queue" << endl;
        cout << "4. Exit" << endl;

        cout << "\nEnter Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        enqueue();
            break;
        case 2:
        dequeue();
            break;
        case 3:
        display();
            break;
        case 4:
            exit(0);
            return 0;

        default:
            cout << "Invalid choice!!!" << endl;
            return 0;
        }
    }
    return 0;
}