#include <iostream>
#include <cstdlib>

using namespace std;

class Node
{
public:
    int data;
    Node *next;
};

Node *head = nullptr;

void beginInsert();
void lastInsert();
void randomInsert();
void beginDelete();
void lastDelete();
void randomDelete();
void display();
void search();

int main()
{
    int choice = 0;
    while (choice != 9)
    {
        cout << "\n\n**Main Menu";
        cout << "\nChoose one option from the following list ...";
        cout << "\n===============================================\n";
        cout << "\n1. Insert in beginning\n2. Insert at last\n3. Insert at any random location\n4. Delete from Beginning";
        cout << "\n5. Delete from last\n6. Delete node after specified location\n7. Search for an element\n8. Show\n9. Exit\n";
        cout << "\nEnter your choice? ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            beginInsert();
            break;
        case 2:
            lastInsert();
            break;
        case 3:
            randomInsert();
            break;
        case 4:
            beginDelete();
            break;
        case 5:
            lastDelete();
            break;
        case 6:
            randomDelete();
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

void beginInsert()
{
    cout << "Code for beginInsert()" << endl;
    Node *ptr = new Node();
    int item;

    if (ptr == nullptr)
        cout << "\nOverflow.";
    else
    {
        cout << "Enter value : ";
        cin >> item;
        ptr->data = item;
        ptr->next = head;
        head = ptr;
        cout << "\nNode inserted.";
    }
}

void lastInsert()
{
    Node *newNode = new Node();
    cout << "Enter element value : ";
    cin >> newNode->data;
    newNode->next = nullptr;
    if (head == nullptr)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "\nNode inserted";
}

void randomInsert()
{
    int loc, item;
    Node *ptr = new Node;
    Node *temp = head;
    if (ptr == nullptr)
    {
        cout << "\nOVERFLOW";
    }
    else
    {
        cout << "\nEnter element value: ";
        cin >> item;
        ptr->data = item;
        cout << "\nEnter location after Which you want to insert: ";
        cin >> loc;
        for (int i = 1; i <= loc - 1; i++)
        {
            temp = temp->next;
            if (temp == nullptr)
            {
                cout << "\nCan't insert\n";
                return;
            }
        }
        ptr->next = temp->next;
        temp->next = ptr;
        cout << "\nNode Inserted";
    }
}

void beginDelete()
{
    if (head == nullptr)
    {
        cout << "\nList is empty\n";
    }
    else
    {
        Node *ptr = head;
        head = head->next;
        delete ptr;
        cout << "\nNode deleted from the beginning";
    }
}

void lastDelete()
{
    if (head == nullptr)
    {
        cout << "\nList is empty";
    }
    else if (head->next == nullptr)
    {
        delete head;
        head = nullptr;
        cout << "\nOnly node of the list deleted\n";
    }
    else
    {
        Node *ptr1 = head;
        Node *ptr2 = head;
        while (ptr2->next != nullptr)
        {
            ptr1 = ptr2;
            ptr2 = ptr2->next;
        }
        ptr1->next = nullptr;
        delete ptr2;
        cout << "\nDeleted Node from the last...\n";
    }
}

void randomDelete()
{
    int loc;
    cout << "\nEnter the locaation of the node for deletion : ";
    cin >> loc;
    Node *ptr1 = head;
    Node *ptr2 = head;
    for (int i = 0; i < loc - 1; i++)
    {
        ptr1 = ptr2;
        ptr2 = ptr2->next;
        if (ptr2 == nullptr)
        {
            cout << "\nCan't delete";
            return;
        }
    }
    ptr1->next = ptr2->next;
    delete ptr2;
    cout << "\nDeleted node " << loc;
}

void search()
{
    if (head == nullptr)
    {
        cout << "\nEmpty List\n";
    }
    else
    {
        Node *ptr = head;
        int item, i = 0;
        bool found = false;
        cout << "\nEnter item which you want to search : ";
        cin >> item;
        while (ptr != nullptr)
        {
            if (ptr->data == item)
            {
                cout << "Item found at location" << i + 1 << "\n";
                found = true;
                break;
            }
            i++;
            ptr = ptr->next;
        }
        if (found == false)
        {
            cout << "Item not found\n";
        }
    }
}

void display()
{
    if (head == nullptr)
    {
        cout << "Nothing to print";
    }
    else
    {
        Node *ptr = head;
        cout << "\nPrinting values..";
        while (ptr != nullptr)
        {
            cout << "\n"
                 << ptr->data;
            ptr = ptr->next;
        }
    }
}