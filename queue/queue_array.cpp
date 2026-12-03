// 27. Implement queue using Array
#include<iostream>
#include<conio.h>
#define max 5
using namespace std;
class Queue{
    int a[max],f,r,x;
    public:
    Queue(){
        f=r=-1;
    }
    void create();
    void delete_e();
    void display();
};
void Queue::create(){
    if(r==max-1){
        cout<<"Queue is full ";
    }
    else{
        cout<<"Enter the data: ";
        cin>>x;
        if(f==-1){
            f++;
        }
        r++;
        a[r]=x;
    }
}
void Queue::delete_e(){
    if(r==-1){
        cout<<"Queue is empty";
    }
    else{
        x=a[r];
        if(f==r){
            f=r=-1;
        }
        else{
            f++;
        }
        cout<<x<<" is deleted ";
    }
}
void Queue::display(){
    if(r==-1){
        cout<<"Queue is empty";
    }
    else{
        for(int i=f;i<=r;i++){
            cout<<a[i]<<endl;
        }
    }
}
int main(){
Queue q;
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