#include <iostream>
using namespace std;

// NODE STRUCTURE
struct Node
{
    int data;
    Node* next;
};

// QUEUE USING LINKED LIST
class MyQueue
{
    Node* front;
    Node* rear;

public:

    // CONSTRUCTOR
    MyQueue()
    {
        front = NULL;
        rear = NULL;
    }

    // INSERT ELEMENT IN QUEUE
    void enqueue(int value)
    {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (rear == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout << value << " INSERTED IN QUEUE." << endl;
    }

    // REMOVE ELEMENT FROM QUEUE
    void dequeue()
    {
        if (front == NULL)
        {
            cout << "QUEUE IS EMPTY. CANNOT DEQUEUE." << endl;
        }
        else
        {
            Node* temp = front;
            cout << front->data << " REMOVED FROM QUEUE." << endl;
            front = front->next;

            if (front == NULL)
            {
                rear = NULL;
            }

            delete temp;
        }
    }

    // SHOW FRONT ELEMENT
    void showFront()
    {
        if (front == NULL)
        {
            cout << "QUEUE IS EMPTY. NO FRONT ELEMENT." << endl;
        }
        else
        {
            cout << "FRONT ELEMENT: " << front->data << endl;
        }
    }

    // CHECK IF QUEUE IS EMPTY
    void isEmpty()
    {
        if (front == NULL)
        {
            cout << "QUEUE IS EMPTY." << endl;
        }
        else
        {
            cout << "QUEUE IS NOT EMPTY." << endl;
        }
    }

    // DISPLAY QUEUE ELEMENTS
    void display()
    {
        if (front == NULL)
        {
            cout << "QUEUE IS EMPTY. NOTHING TO DISPLAY." << endl;
        }
        else
        {
            Node* temp = front;
            cout << "QUEUE ELEMENTS: ";
            while (temp != NULL)
            {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }
};

int main()
{
    MyQueue Q;
    int choice, value;

    do
    {
        cout << "\n----- LINKED LIST QUEUE MENU -----" << endl;
        cout << "1. ENQUEUE" << endl;
        cout << "2. DEQUEUE" << endl;
        cout << "3. SHOW FRONT" << endl;
        cout << "4. CHECK IF EMPTY" << endl;
        cout << "5. DISPLAY QUEUE" << endl;
        cout << "6. EXIT" << endl;
        cout << "ENTER YOUR CHOICE: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "ENTER VALUE: ";
            cin >> value;
            Q.enqueue(value);
            break;

        case 2:
            Q.dequeue();
            break;

        case 3:
            Q.showFront();
            break;

        case 4:
            Q.isEmpty();
            break;

        case 5:
            Q.display();
            break;

        case 6:
            cout << "PROGRAM EXITED." << endl;
            break;

        default:
            cout << "INVALID CHOICE!" << endl;
        }

    } while (choice != 6);

    return 0;
}
