#include <iostream>
using namespace std;

// Base Class
class StackBase
{
public:
    virtual void menu() = 0;
};

// Derived Class
class Stack : public StackBase
{
private:
    int arr[5];
    int top;

public:
    Stack()
    {
        top = -1;
    }

    void push()
    {
        if (top == 4)
        {
            cout << "Stack is Full.\n";
        }
        else
        {
            int value;
            cout << "Enter Value: ";
            cin >> value;

            top++;
            arr[top] = value;

            cout << "Element Added.\n";
        }
    }

    void pop()
    {
        if (top == -1)
        {
            cout << "Stack is Empty.\n";
        }
        else
        {
            cout << "Deleted Element: " << arr[top] << endl;
            top--;
        }
    }

    void displayTop()
    {
        if (top == -1)
        {
            cout << "Stack is Empty.\n";
        }
        else
        {
            cout << "Top Element: " << arr[top] << endl;
        }
    }

    void isEmpty()
    {
        if (top == -1)
            cout << "Stack is Empty.\n";
        else
            cout << "Stack is Not Empty.\n";
    }

    void isFull()
    {
        if (top == 4)
            cout << "Stack is Full.\n";
        else
            cout << "Stack is Not Full.\n";
    }

    void display()
    {
        if (top == -1)
        {
            cout << "Stack is Empty.\n";
            return;
        }

        cout << "Stack Elements:\n";

        for (int i = top; i >= 0; i--)
        {
            cout << arr[i] << endl;
        }
    }

    // Polymorphism
    void menu()
    {
        int choice;

        do
        {
            cout << "\n------ STACK MENU ------\n";
            cout << "1. Push\n";
            cout << "2. Pop\n";
            cout << "3. Top Element\n";
            cout << "4. Check Empty\n";
            cout << "5. Check Full\n";
            cout << "6. Display Stack\n";
            cout << "7. Exit\n";
            cout << "Enter Choice: ";
            cin >> choice;

            switch (choice)
            {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                displayTop();
                break;

            case 4:
                isEmpty();
                break;

            case 5:
                isFull();
                break;

            case 6:
                display();
                break;

            case 7:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
            }

        } while (choice != 7);
    }
};

int main()
{
    Stack s;     
    s.menu();    

    return 0;
}