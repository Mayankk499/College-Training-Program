#include <iostream>
#include <cstdlib> // For malloc() and free()

using namespace std;

class Node
{
public:
    Node *prev;
    int data;
    Node *next;
};

Node *head = nullptr;

void insertion_beginning();
void insertion_last();
void insertion_specified();
void deletion_beginning();
void deletion_last();
void deletion_specified();
void display();
void search();

int main()
{
    int choice = 0;

    while (choice != 9)
    {
        cout << "\n**Main Menu\n";
        cout << "\nChoose one option from the following list ...\n";
        cout << "\n===============================================\n";
        cout << "\n1. Insert in beginning\n2. Insert at last\n3. Insert at any random location\n4. Delete from Beginning\n";
        cout << "5. Delete from last\n6. Delete the node after the given data\n7. Search\n8. Show\n9. Exit\n";
        cout << "\nEnter your choice?\n";
        cin >> choice;
        switch (choice)
        {
        case 1:
            insertion_beginning();
            break;
        case 2:
            insertion_last();
            break;
        case 3:
            insertion_specified();
            break;
        case 4:
            deletion_beginning();
            break;
        case 5:
            deletion_last();
            break;
        case 6:
            deletion_specified();
            break;
        case 7:
            search();
            break;
        case 8:
            display();
            break;
        case 9:
            exit(0);
        default:
            cout << "Please enter a valid choice..\n";
        }
    }

    return 0;
}

void insertion_beginning()
{
    Node *ptr = new Node;
    int item;
    cout << "Enter value : ";
    cin >> item;
    ptr->data = item;
    if (head == nullptr)
    {

        ptr->prev = nullptr;
        ptr->next = nullptr;
        head = ptr;
    }
    else
    {
        ptr->prev = nullptr;
        ptr->next = head;
        head->prev = ptr;
        head = ptr;
    }
    cout << "\nNode Inserted";
}

void insertion_last()
{
    Node *ptr = new Node;
    int item;
    cout << "Enter value";
    cin >> item;
    if (head == nullptr)
    {
        ptr->next = nullptr;
        ptr->prev = nullptr;
        head = ptr;
    }
    else
    {
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        ptr->next = nullptr;
        ptr->prev = temp;
        temp->next = ptr;
    }
    cout << "\nNode Inserted\n";
}

void insertion_specified()
{
    Node *ptr = new Node;
    int item, loc, i;
    Node *temp = head;
    cout << "Enter the location after which we have to add : ";
    cin >> loc;

    for (i = 0; i < loc; i++)
    {
        temp = temp->next;
        if (temp == nullptr)
        {
            cout << "\nThere are less than " << loc << " elements";
            return;
        }
    }
    cout << "Enter value : ";
    cin >> item;
    ptr->data = item;
    ptr->next = temp->next;
    ptr->prev = temp;
    temp->next = ptr;
    if (ptr->next != nullptr)
    {
        ptr->next->prev = ptr;
    }
    cout << "\nNode inserted\n";
}

void deletion_beginning()
{
    if (head == nullptr)
    {
        cout << "\nUNDERFLOW";
    }
    else if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        cout << "\nNode deleted\n";
    }
    else
    {
        Node *ptr = head;
        head = head->next;
        head->prev = nullptr;
        delete ptr;
        cout << "\nNode Deleted\n";
    }
}

void deletion_last()
{
    if (head == nullptr)
    {
        cout << "\nUNDERFLOW";
        return;
    }
    else if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        cout << "\nNode Deleted\n";
    }
    else
    {
        Node *ptr = head;
        while (ptr->next != nullptr)
        {
            ptr = ptr->next;
        }
        ptr->prev->next = nullptr;
        delete ptr;
        cout << "\nNode Deleted\n";
    }
}

void deletion_specified()
{
    cout << "\nImplement the logic to delete the specified element.\n";
}

void display()
{
    Node *ptr = head;
    cout << "\nPrinting values...\n";
    while (ptr != nullptr)
    {
        cout << ptr->data << "\n";
        ptr = ptr->next;
    }
}

void search()
{
    cout << "search()\n";
}