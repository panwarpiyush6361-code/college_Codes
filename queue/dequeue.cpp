// 29. Implement Doubly ended queue 
#include <iostream>
#include <conio.h>
using namespace std;

#define SIZE 5

class Dequeue
{
private:
    int a[SIZE];
    int f, r;

public:
    Dequeue()
    {
        f = -1;
        r = -1;
    }
    void insert_f();
    void insert_r();
    void delete_f();
    void delete_r();
    void display();
};

void Dequeue::insert_f()
{
    int x;
    if (f == (f - 1 + SIZE) % SIZE)
    {
        cout << "Dequeue is full";
    }
    else
    {
        cout << "Enter value: ";
        cin >> x;
        if (f == -1)
        {
            f = 0;
            r = 0;
        }
        else
        {
            f = (f - 1 + SIZE) % SIZE;
        }
        a[f] = x;
    }
}

void Dequeue::insert_r()
{
    int x;
    if (f == (r + 1) % SIZE)
    {
        cout << "Dequeue is full";
    }
    else
    {
        cout << "Enter value: ";
        cin >> x;
        if (r == -1)
        {
            f = 0;
            r = 0;
        }
        else
        {
            r = (r + 1) % SIZE;
        }
        a[r] = x;
    }
}

void Dequeue::delete_f()
{
    int x;
    if (f == -1)
    {
        cout << "Dequeue is empty";
    }
    else
    {
        x = a[f];
        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = (f + 1) % SIZE;
        }
        cout << "Deleted element: " << x;
    }
}

void Dequeue::delete_r()
{
    int x;
    if (f == -1)
    {
        cout << "Dequeue is empty";
    }
    else
    {
        x = a[r];
        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            r = (r - 1 + SIZE) % SIZE;
        }
        cout << "Deleted element: " << x;
    }
}

void Dequeue::display()
{
    if (f == -1)
    {
        cout << "Dequeue is empty";
    }
    else if (f <= r)
    {
        for (int i = f; i <= r; i++)
            cout << a[i] << " ";
    }
    else
    {
        for (int i = f; i <= SIZE - 1; i++)
            cout << a[i] << " ";
        for (int j = 0; j <= r; j++)
            cout << a[j] << " ";
    }
}

int main()
{
    Dequeue D;
    int choice;
    char c;
    do
    {
        cout << "\n1. Insert from front\n"
                "2. Insert from rear\n"
                "3. Delete from front\n"
                "4. Delete from rear\n"
                "5. Display\n"
                "Enter choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            D.insert_f();
            break;
        case 2:
            D.insert_r();
            break;
        case 3:
            D.delete_f();
            break;
        case 4:
            D.delete_r();
            break;
        case 5:
            D.display();
            break;
        default:
            cout << "Invalid choice";
            break;
        }
        cout << "\nDo you want to continue? Press Y or y: ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
    return 0;
}