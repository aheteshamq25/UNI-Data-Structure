#include <iostream>

using namespace std;



void push(int arr[], int size, int &top)
{
    int item;
    cout << "Enter the item: ";
    cin >> item;
    if (top == size - 1)
    {
        cout << "stack overflow!" << endl;
        return;
    }
    else
    {
        arr[++top] = item;
        cout<<"Value inserted successfully: "<<item<<endl;
    }

}
void pop(int arr[], int &top)
{
    if (top == -1)
    {
        cout << "stack underflow!!" << endl;
        return;
    }
    else
    {
        cout << "delete element = " << arr[top];
        top--;
    }
}

void peek(int arr[] , int &top){
    if(top == -1){
        cout<<"Stack Underflow!! "<<endl;
    }else{
        cout<<"The peek value in the stack is: "<<arr[top]<<endl;
    }


}
void display(int arr[], int &top)
{
    cout<<"Display Stack: "<<endl;
    for (int i = top; i>=0; i--)
    {
        cout << arr[i]<<endl;
    }
}

int main()
{
    int size = 5;
    int top = -1;
    int arr[5] = {0};
    int choice;

    while (true)
    {

        cout << "\nSelect an option bellow:-" << endl;
        cout << "1. Push an Element in the stack" << endl;
        cout << "2. Delete an element from the stack" << endl;
        cout << "3. Display the elements of the stack" << endl;
        cout << "4. Display peek value" << endl;
        cout << "5. Exit the program"<<endl;

        cout << "\nEnter Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            push(arr, size, top);
            break;
        case 2:
            pop(arr, top);
            break;
        case 3:
            display(arr, top);
            break;
        case 4:
            peek(arr, top);
            break;
        case 5:
            exit(0);
            return 0;

        default:
            cout << "Invalid choice!!!" << endl;
            return 0;
        }
    }

    return 0;
}