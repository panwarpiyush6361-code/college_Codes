                                        /*  Implement Stack using Array */
#include<iostream>
#include<conio.h>
#define max 5
using namespace std;

// 25. Implement Stack using Array
class Stack{
    int a[max],x,top;
    public:
    Stack(){
        top=-1;
    }
    void push();
    void pop();
    void display();
};
void Stack::push(){
    if(top==max-1){
        cout<<"Stack overflows";
    }
    else{
        cout<<"Enter the data :";
        cin>>x;
        top++;
        a[top]=x;
    }
}
void Stack::pop(){
        if(top==-1){
            cout<<"Stack underflows";
        }
        else{
            x=a[top];
            top--;
            cout<<"Element deleted is: "<<x;
        }
}
void Stack::display(){
    if(top==-1){
        cout<<"Stack underflows ";
    }
    else{
        for(int i=top;i>=0;i--){
            cout<<a[i]<<endl;
        }
    }
}
int main(){
Stack s;
int choice;
char c;
do{
    cout<<" 1.Push 2.Pop 3.Display ";
    cout<<endl;
    cout<<"Enter your choice ";
    cin>>choice;
    switch(choice){
        case 1: s.push(); break;
        case 2: s.pop(); break;
        case 3: s.display(); break;
    }
    cout<<endl;
    cout<<"Do you want to continue ? : " ;
    c=getche();
    cout<<endl;
}while(c=='y'||c=='Y');
return 0;
}