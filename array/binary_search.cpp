#include <iostream>
#include <conio.h>
#define MAX 10
using namespace std;

class BinarySearch
{
    int a[MAX], num;

public:
    BinarySearch()
    {
        cout << "Enter elements";
        cout << endl;
        for (int i = 0; i < MAX; i++)
        {
            cin >> a[i];
        }
    }
    void BS();
    void display();
};

// 7. Search an element using binary search

void BinarySearch::BS()
{
    cout << endl;
    int ll = 0, f = 0;
    int ul = MAX - 1, mid;
    cout << "Enter element to be searched  ";
    cin >> num;
    while (ll <= ul)
    {
        mid = (ll + ul) / 2;
        if (a[mid] == num)
        {
            f = 1;
            break;
        }
        if (a[mid] < num)
        {
            ll = mid + 1;
        }
        else
        {
            ul = mid - 1;
        }
    }
    if (f == 1)
    {
        cout << "Element found at  " << mid + 1;
    }
    else
    {
        cout << "Element not found";
    }
}

void BinarySearch :: display(){
    cout<<endl;
    for(int i=0;i<MAX;i++)
        cout<<a[i]<<"\t";
}

int main()
{
    BinarySearch b;

    int choice;
    char c;
    do
    {
        cout << " 1.Binary search 2.Display";
        cout << endl;
        cout << "Enter your choice ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            b.BS();
            break;
        case 2:
            b.display();
            break;
        }
        cout << endl;
        cout << "Do you want to continue ? : ";
        c = getche();
        cout << endl;
    } while (c == 'y' || c == 'Y');
    return 0;
}
