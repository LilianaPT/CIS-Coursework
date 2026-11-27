/*Chapter 19 Homework: Dynamiic Queue Template
A template class that creates a dynamic queue of any data type,
demonstrated with int, double, or string.*/

#include <iostream>
#include <string>
#include <limits>

using namespace std;

//DynQueue template class
template <class T>
class DynQueue {
private:
    //Structure for the queue nodes
    struct QueueNode {
        T value;                    //Value in a node
        QueueNode* next;            //Pointer to the next node
    };

    QueueNode* front;               //The front of the queue
    QueueNode* rear;                //The rear of the  queue
    int numItems;                   //Number of items in the queue

public:
    //Constructor
    DynQueue();
    //Copy constructor
    DynQueue(const DynQueue& obj);
    //Destructor
    ~DynQueue();
    //Queue operations
    void enqueue(T);
    bool dequeue(T &);
    bool isEmpty() const;
    void clear();
    void display() const;

};

//Constructor: creates an empty queue
template <class T>
DynQueue<T>::DynQueue() {
    front = nullptr;
    rear = nullptr;
    numItems = 0;
}

//Copy constructor: copies every value from obj
template<class T>
DynQueue<T>::DynQueue(const DynQueue& obj) {
    front = nullptr;
    rear = nullptr;
    numItems = 0;

    QueueNode* nodePtr = obj.front;
    while (nodePtr != nullptr) {
        enqueue(nodePtr->value);
        nodePtr = nodePtr->next;
    }
}

//Destructor: frees every node.
template<class T>
DynQueue<T>::~DynQueue() {
    clear();
}

//enqueue inserts item at the rear of the queue.
template<class T>
void DynQueue<T>::enqueue(T item) {
    QueueNode* newNode = new QueueNode;
    newNode->value = item;
    newNode->next = nullptr;

    if (isEmpty()) {
        front = newNode;
        rear = newNode;
    }
    else {
        rear->next = newNode;
        rear = newNode;
    }
    numItems++;
}

//dequeue removes the value at the front of the queue
//and copies it into item. Returns false if the queue is empty.
template<class T>
bool DynQueue<T>::dequeue(T& item) {
    if (isEmpty())
        return false;

    QueueNode* temp = front;
    item = front->value;
    front = front->next;
    delete temp;
    numItems--;

    if (front == nullptr)                //queue is now empty
        rear = nullptr;

    return true;
}

//isEmpty returns true if the queue is empty
template<class T>
bool DynQueue<T>::isEmpty() const {
    return numItems == 0;
}

//clear removes every value from the queue
template<class T>
void DynQueue<T>::clear() {
    T  value;
    while (isEmpty())
        dequeue(value);
}

//Display shows the queue from front to rear
template<class T>
void DynQueue<T>::display() const {
    if (isEmpty()) {
        cout << "The queue is empty.\n";
        return;
    }

    cout << "Queue (front to rear): ";
    QueueNode* nodePtr = front;
    while (nodePtr != nullptr) {
        cout << nodePtr->value;
        if (nodePtr->next != nullptr)
            cout << ", ";
        nodePtr = nodePtr->next;
    }
    cout << endl;
}

//readValue functions read one value of each type
void readValue(int& value) {
    while (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter an integer: ";
    }
}

void readValue(double& value) {
    while (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a number: ";
    }
}

void readValue(string& value) {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, value);
}

//runQueue shows the menu and works with a queue
//of type T until the user chooses to quit.
template<class T>
void runQueue(string typeName) {
    DynQueue<T> queue;
    int choice;
    T value;

    do {
        cout << "\n--- " << typeName << " Queue Menu ---\n";
        cout << "1. Enqueue a value\n";
        cout << "2. Dequeue a value\n";
        cout << "3. Display the queue\n";
        cout << "4. Quit\n";
        cout << "Enter your choice: ";
        readValue(choice);

        switch (choice) {
        case 1:
            cout << "Enter a " << typeName << " value to enqueue: ";
            readValue(value);
            queue.enqueue(value);
            cout << value << " was added to the queue.\n";
            break;
        case 2:
            if (queue.dequeue(value))
                cout << value << " was removed from the queue.\n";
            else
                cout << "The queue is empty. Nothing to dequeue.\n";
            break;
        case 3:
            queue.display();
            break;
        case 4:
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Please enter 1-4\n";
        }
    } while (choice != 4);
}

int main()
{
    int type;
    cout << "This program demonstrates a dynamic queue template.\n";
    cout << "Select the type of queue:\n";
    cout << "1. int\n";
    cout << "2. double\n";
    cout << "3. string\n";
    cout << "Enter your choice: ";
    readValue(type);

    while (type < 1 || type > 3) {
        cout << "Invalid choice. Enter 1, 2, or 3: ";
        readValue(type);
    }

    if (type == 1)
        runQueue<int>("int");
    else if (type == 2)
        runQueue<double>("double");
    else
        runQueue<string>("string");
    
    return 0;
}
