#include <iostream>
#include <conio.h>
using namespace std;
struct node
{
    int data;
    node *next, *prev;
};
class linked_list
{
    node *start, *temp, *on;

public:
    linked_list()
    {
        start = NULL;
    }
    void create();
    void display();
};

//  23. Create and traverse a doubly linked list.

void linked_list::create()
{
    node *nn;
    char c;
    do
    {
        nn = new node;
        cout << "Enter data ";
        cin >> nn->data;
        nn->next = NULL;
        nn->prev = NULL;
        if (start == NULL)
        {
            start = nn;
        }
        else
        {

            temp = start;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = nn;
            nn->prev = temp;
        }
        cout << "Do you want to continue? ";
        cin >> c;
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

int main()
{
    linked_list a;

    int choice;
    char c;
    do
    {
        cout << " 1.Create 2.Display";
        cout << endl;
        cout << "Enter your choice ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            a.create();
            break;
        case 2:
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