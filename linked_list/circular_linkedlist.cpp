// 24. Implement a circular linked list.

#include <iostream>
#include <conio.h>
using namespace std;
struct node
{
    int data;
    node *next;
};
class Circular_ll
{
    node *start;

public:
    Circular_ll()
    {
        start = NULL;
    }
    void create();
    void delete_e();
    void insert(int p, int v);
    void display();
};
void Circular_ll::create()
{
    node *nn, *on;
    char c;
    do
    {
        nn = new node;
        nn->next = NULL;
        cout << "Enter the data : ";
        cin >> nn->data;
        if (start == NULL)
        {
            start = nn;
            nn->next = start;
        }
        else
        {
            nn->next = start;
            on->next = nn;
        }
        on = nn;
        cout << "Do you want to continue ? press y or Y : ";
        cin >> c;
    } while (c == 'y' || c == 'Y');
}
void Circular_ll::display()
{
    node *temp{start};
    if (start == NULL)
    {
        cout << "List is empty ";
    }
    else
    {
        do
        {
            cout << temp->data << endl;
            temp = temp->next;
        } while (temp != start);
    }
}
void Circular_ll::delete_e()
{
    node *t, *on;
    int number;
    t = start;
    cout << "Enter element to be removed ";
    cin >> number;
    if (t->data == number && t->next == start)
    {
        start = NULL;
        on = NULL;
        delete t;
    }
    else
    {
        do
        {
            if (t->data == number)
            {
                if (t == start)
                {
                    start = t->next;
                    node *last = start;
                    while (last->next != t)
                    {
                        last = last->next;
                    }
                    last->next = start;
                    delete t;
                    break;
                }
                else
                {
                    on->next = t->next;
                    delete t;
                    break;
                }
            }
            else
            {
                on = t;
                t = t->next;
            }
        } while (t != start);
    }
    if (t == start)
    {
        cout << "Data not found ";
    }
}
void Circular_ll::insert(int p, int v)
{
    node *nn, *temp;
    int i;
    nn = new node;
    nn->data = v;
    if (start == NULL)
    {
        nn->next = nn;
        start = nn;
    }
    else if (p == 1)
    {
        temp = start;
        while (temp->next != start)
        {
            temp = temp->next;
        }
        nn->next = start;
        temp->next = nn;
        start = nn;
    }
    else
    {
        i = 1;
        temp = start;
        while (i < (p - 1) && temp->next != start)
        {
            temp = temp->next;
            i++;
        }
        nn->next = temp->next;
        temp->next = nn;
    }
}

int main()
{
    Circular_ll a;

    int choice, p, v;
    char c;
    do
    {
        cout << " 1.Create 2.Display 3.Insert 4.Delete";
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
        case 3:
            cout << "Enter position and value ";
            cin >> p >> v;
            a.insert(p, v);
            break;
        case 4:
            a.delete_e();
            break;
        }
        cout << endl;
        cout << "Do you want to continue ? : ";
        c = getche();
        cout << endl;
    } while (c == 'y' || c == 'Y');
    return 0;
}