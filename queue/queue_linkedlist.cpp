// 30. Implement queue using Linked List 

#include <iostream>
#include <conio.h>
#define max 5
using namespace std;

struct node
{
    int data;
    node *next;
};
class Queue
{
    node *f, *r;

public:
    Queue()
    {
        f = r = NULL;
    }
    void create();
    void delete_e();
    void display();
};
void Queue::create()
{
    node *nn;
    char c;
    do
    {
        nn = new node;
        cout << "Enter data : ";
        cin >> nn->data;
        nn->next = NULL;
        if (f == NULL)
        {
            f = nn;
        }
        else
        {
            r->next = nn;
        }
        r = nn;
        cout << "Want to enter more data ? ";
        c = getche();
        cout<<endl;
    } while (c == 'y' || c == 'Y');
}
void Queue::delete_e()
{
    if (f == NULL)
    {
        cout << "Queue is empty ";
    }
    else
    {
        
        if (f == r)
        {
            f = r = NULL;
        }
        else
        {
            node *t=f;
            cout << "Item deleted : "<<t->data;
            f = f->next;
            delete t;
        }
        
    }
}
void Queue::display()
{
    node *t;
    if (f == NULL)
    {
        cout << "Queue is empty";
    }
    else
    {
        for (t = f; t != NULL; t = t->next)
        {
            cout << t->data << endl;
        }
    }
}
int main()
{
    Queue q;
    int choice;
    char c;
    do
    {
        cout << " 1.Create 2.Delete 3.Display ";
        cout << endl;
        cout << "Enter your choice ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            q.create();
            break;
        case 2:
            q.delete_e();
            break;
        case 3:
            q.display();
            break;
        }
        cout << endl;
        cout << "Do you want to continue ? : ";
        c = getche();
        cout << endl;
    } while (c == 'y' || c == 'Y');
    return 0;
}