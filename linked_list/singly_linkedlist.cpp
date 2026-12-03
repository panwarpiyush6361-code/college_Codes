#include <iostream>
#include <conio.h>
using namespace std;
struct node
{
    int data;
    node *next;
};
class linked_list
{
    node *start, *temp;

public:
    linked_list()
    {
        start = NULL;
    }
    void create();
    void display();
    void insert_front();
    void insert_end();
    void insert(int p, int d);
    void delete_end();
    void delete_front();
    void delete_e(int num);
    void reverse_list();
    void count();
};

// 14. Create and display a singly linked list.

void linked_list::create()
{
    node *on, *nn;
    char c;
    do
    {
        nn = new node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            on->next = nn;
        }
        on = nn;
        cout << "\n Want to add more elements ? ";
        c = getche();
        cout << endl;
    } while (c == 'y' || c == 'Y');
}

void linked_list::display()
{
    if (start == NULL)
    {
        cout << "List is empty ";
    }
    else
    {
        node *t;
        for (t = start; t != NULL; t = t->next)
        {
            cout << t->data << endl;
        }
    }
}

// 15. Insert a node at the beginning of a linked list.

void linked_list::insert_front()
{
    int v;
    cout << "Enter the value : ";
    cin >> v;
    node *nn;
    nn = new node;
    nn->data = v;
    nn->next = start;
    start = nn;
}

//  16. Insert a node at the end of a linked list.

void linked_list::insert_end()
{
    int v;
    node *t;
    cout << "Enter the value : ";
    cin >> v;
    node *nn;
    nn = new node;
    nn->data = v;
    nn->next = NULL;
    for (node *i = start; i != NULL; i = i->next)
    {
        t = i;
    }
    t->next = nn;
}

// 17. Insert a node at a specified position.

void linked_list::insert(int p, int v)
{
    node *nn;
    int i;
    nn = new node;
    nn->data = v;
    nn->next = NULL;
    if (p == 1 || start == NULL)
    {
        nn->next = start;
        start = nn;
    }
    else
    {
        i = 1;
        temp = start;
        while ((i < p - 1) && temp->next != NULL)
        {
            temp = temp->next;
            i++;
        }
        nn->next = temp->next;
        temp->next = nn;
    }
}

// 18. Delete a node from the beginning.

void linked_list::delete_front()
{
    temp = start;
    int x = temp->data;
    start = temp->next;
    delete temp;
    cout << x << " is deleted ";
}

// 19. Delete a node from the end.

void linked_list::delete_end()
{
    node *prev = NULL;
    temp = start;
    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    cout << "Element deleted is " << temp->data;
    delete temp;
}

//  20. Delete a node with a given value.

void linked_list::delete_e(int n)
{
    node *prev;
    temp = start;
    while (temp != NULL)
    {
        if (temp->data != n)
        {
            prev = temp;
            temp = temp->next;
        }
        else
        {
            if (temp == start)
            {
                start = temp->next;
            }
            else
            {
                prev->next = temp->next;
            }
            delete temp;
            cout << "Element deleted ";
            break;
        }
        
        
    }
    if (temp == NULL)
    {
        cout << "Element not found ";
    }
}

// 21. Reverse a singly linked list.

void linked_list::reverse_list()
{
    node *prev = NULL ,*temp = start , *nn = NULL; 

    while (temp != NULL)
    {
        nn = temp->next; 
        temp->next = prev;    
        prev = temp;          
        temp = nn;      
    }
    
    start = prev;             
}

// 22. Count the number of nodes in a linked list.

void linked_list::count()
{
    int i = 0;
    temp = start;
    do
    {
        temp = temp->next;
        i++;
    } while (temp != NULL);
    cout << "Total elements in list are " << i;
}

int main()
{
    linked_list a;
    int p,d,del_data;
    int choice;
    char c;
    do
    {
        cout << "1. Create \n2. Insert at beginning \n3. Insert at end \n4. Insert at specified value \n5. Delete from beginning \n"
        <<"6. Delete from end \n7. Delete a given value \n8. Reverse the list \n9. Count total element\n10. Display";
        cout << endl;
        cout << "Enter your choice ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            a.create();
            break;
        case 2:
            a.insert_front();
            break;
        case 3:
            a.insert_end();
            break;
        case 4:
            cout<<"Enter position and value : ";
            cin>>p>>d;
            a.insert(p,d);
            break;
        case 5:
            a.delete_front();
            break;
        case 6:
            a.delete_end();
            break;
        case 7:
            cout<<"Enter the value : ";
            cin>>del_data;
            a.delete_e(del_data);
            break;
        case 8:
            a.reverse_list();
            break;
        case 9:
            a.count();
            break;
        case 10:
            a.display();
            break;
        }
        cout << endl;
        cout << "Do you want to continue ? : ";
        c = getche();
        cout << endl;
    } while (c == 'y' || c == 'Y');
    return 0;
}