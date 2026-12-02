#include<iostream>

using namespace std;
#define Max 5
int que[Max] , f= -1, r = -1;

void enqueue(){
    int item;
    cout<<"Enter the value: ";
    cin>>item;

    if(f==-1 && r==-1){
        
        f=0;
        r=0;
        que[r] = item;
    }else if((r+1)%Max == f){
        cout<<"\nQueue overflow"<<endl;
    }else{
        r = (r+1)%Max ;
        que[r] = item;
    }
}

void dequeue(){
    if(f==-1 && r==-1){
        cout<<"\nQueue underflow...."<<endl;
    }else if(f == r){
        cout<<"Deleting the element: "<<que[f]<<endl;
        que[f] = 0;
        f = -1; r = -1;
    }else{
        cout<<"Deleting the element: "<<que[f]<<endl;
        que[f] = 0;
        f = (f+1)%Max;
    }
}
void display(){
    if(f==-1 && r==-1){
        cout<<"------Queue is Empty------"<<endl;
    }else{
        cout<<"The elements in Queue: ";
        for (int i = f; i <= r; i++)
        {
            if(que[f]==0){
            cout<<" - |";
            }else{
            cout<<" | "<<que[i];
            }
        }
        
       
    }
    
}


int main(){
    int choice;

    while (true)
    {

        cout << "\nSelect an option bellow:-" << endl;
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