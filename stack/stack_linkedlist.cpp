// Q.26 Implement Stack using Linked List  */

#include<iostream>
#include<conio.h>
#define max 5
using namespace std;

struct node{
    int data;
    node *next;
};

class Stack{
    node *top;
    public:
    Stack(){
        top=NULL;
    }
    void push();
    void pop();
    void display();
};
void Stack::push(){
    node *nn;
    if(nn==NULL){
        cout<<"Memory is full";
    }
    else{
        nn=new node;
        cout<<"Enter data : ";
        cin>>nn->data;
        nn->next=top;
        top=nn;
    }
}
void Stack::pop(){
    if(top==NULL){
        cout<<"Stack is empty ";
    }
    else{
        node *t;
        cout<<top->data<<" deleted";
        t=top;
        top=top->next;
        delete t;
    }
}
void Stack::display(){
    if(top==NULL){
        cout<<"Stack is empty ";
    }
    else{
        node *t;
        for(t=top;t!=NULL;t=t->next){
            cout<<t->data<<endl;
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
