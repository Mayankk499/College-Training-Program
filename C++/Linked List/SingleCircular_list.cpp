#include <iostream>
#include <cstdlib> // For malloc() and free()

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
void beginDelete();
void lastDelete();
void search();
void display();

int main()
{
    int choice = 0;
    while (choice != 7)
    {
        cout << "\n**Main Menu\n";
        cout << "\nChoose one option from the following list ...\n";
        cout << "\n===============================================\n";
        cout << "\n1. Insert in beginning\n2. Insert at last\n3. Delete from Beginning\n4. Delete from last\n5. Search for an element\n6. Show\n7. Exit\n";
        cout << "\nEnter your choice?\n";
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
            beginDelete();
            break;
        case 4:
            lastDelete();
            break;
        case 5:
            search();
            break;
        case 6:
            display();
            break;
        case 7:
            exit(0);
        default:
            cout << "Please enter a valid choice..\n";
        }
    }

    return 0;
}

void beginInsert()
{
    Node *ptr = new Node;
    int item;
    cout << "\nEnter the node data : ";
    cin >> item;
    ptr->data = item;
    if (head == nullptr)
    {
        head = ptr;
        ptr->next = head;
    }
    else
    {
        Node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }
        ptr->next = head;
        temp->next = ptr;
        head = ptr;
    }
    cout << "\nNode Inserted";
}

void lastInsert()
{
    Node *ptr = new Node;
    int item;
    cout << "\nEnter data : ";
    cin >> item;
    ptr->data = item;
    if (head == nullptr)
    {
        head = ptr;
        ptr->next = head;
    }
    else
    {
        Node *temp = head;
        while (temp->next != head)
        {
            temp = temp->next;
        }
        temp->next = head;
        ptr->next = ptr;
    }
    cout << "\nNode Inserted\n";
}

void beginDelete()
{
    if (head == nullptr)
    {
        cout << "\nUNDERFLOW";
    }
    else if (head->next == head)
    {
        delete head;
        head = nullptr;
        cout << "\nNode deleted\n";
    }
    else
    {
        Node *ptr = head;
        while (ptr->next != head)
        {
            ptr = ptr->next;
        }
        ptr->next = head->next;
        delete head;
        head = ptr->next;
        cout << "\nNode Deleted\n";
    }
}

void lastDelete()
{
    if (head == nullptr)
    {
        cout << "\nUNDERFLOW";
    }
    else if (head->next == head)
    {
        delete head;
        head = nullptr;
        cout << "\nNode Deleted\n";
    }
    else
    {
        Node *ptr = head;
        Node *perptr = nullptr;
        while (ptr->next != head)
        {
            perptr = ptr;
            ptr = ptr->next;
        }
        perptr->next = head;
        delete ptr;
        cout << "\nNode deleted\n";
    }
}

void search()
{
    if (head == nullptr)
    {
        cout << "\nEmpty list\n";
        return;
    }
    Node *ptr = head;
    int item, i = 0;
    bool found = false;
    cout << "\nEnter item which you want to search : ";
    cin >> item;

    if (head->data == item)
    {
        cout << "item found at location " << i + 1 << "\n";
        found = true;
    }
    else
    {
        while (ptr->next != head)
        {
            if (ptr->data == item)
            {
                cout << "Item found at the location " << i + 1 << "\n";
                found = true;
                break;
            }
            i++;
            ptr = ptr -> next;
        }
    }
    if(found == false){
        cout<<"Item not found\n";
        
    }
}

void display()
{
    if (head == nullptr)
    {
        cout << "\nNothing to print\n";
    }
    else
    {
        Node *ptr = head;
        cout << "\nPrinting Values...\n";
        do
        {
            cout << ptr->data << "\n";
            ptr = ptr->next;
        } while (ptr != head);
    }
}