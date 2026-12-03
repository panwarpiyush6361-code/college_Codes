// 28. Implement Circular Queue

#include <iostream>
#include <conio.h>
#define max 5
using namespace std;
class CQueue
{
    int a[max], f, r, x;

public:
    CQueue()
    {
        f = r = -1;
    }
    void create();
    void delete_e();
    void display();
};
void CQueue::create()
{
    if (f == (r + 1) % max)
    {
        cout << "Circular Queue is full ";
    }
    else
    {
        cout << "Enter data : ";
        cin >> x;
        if (f == -1)
        {
            f++;
            r++;
        }
        else
        {
            r = (r + 1) % max;
        }
        a[r] = x;
    }
}
void CQueue::delete_e()
{
    if (f == -1)
    {
        cout << "Circular Queue is empty ";
    }
    else
    {
        x = a[f];
        if (f == r)
        {
            f = r = -1;
        }
        else
        {
            f = (f + 1) % max;
        }
        cout << x << " is deleted ";
    }
}
void CQueue::display()
{
    if (f == -1)
    {
        cout << "Circular Queue is empty ";
    }
    else
    {
        if (f <= r)
        {
            for (int i = f; i <= r; i++)
            {
                cout << a[i] << endl;
            }
        }
        else
        {
            for (int i = f; i < max; i++)
            {
                cout << a[i] << endl;
            }
            for (int i = 0; i <= r; i++)
            {
                cout << a[i] << endl;
            }
        }
    }
}
int main(){
CQueue q;
int choice;
char c;
do{
    cout<<" 1.Create 2.Delete 3.Display ";
    cout<<endl;
    cout<<"Enter your choice ";
    cin>>choice;
    switch(choice){
        case 1: q.create(); break;
        case 2: q.delete_e(); break;
        case 3: q.display(); break;
    }
    cout<<endl;
    cout<<"Do you want to continue ? : " ;
    c=getche();
    cout<<endl;
}while(c=='y'||c=='Y');
return 0;
}