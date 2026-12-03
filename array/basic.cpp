#include<iostream>
#include<conio.h>
#define max  10
using namespace std;
class array{
    int a[max],size;
    public:
    void get();
    void put();
    void insert();
    void maxi();
    void mini();
    void put_rev();
    void delete_e();
    void search();
    void sort();

};

//  Creating and displaying Array
void array :: get(){
    cout<<endl;
    cout<<"Enter size : ";
    cin>>size;

    for(int i=0;i<size;i++){
        cout<<"Enter element number "<<i+1<<": ";
        cin>>a[i];
    }
}
void array :: put(){
    cout<<endl;
    for(int i=0;i<size;i++)
        cout<<a[i]<<"\t";
}

// 1. Write a program to perform insertion in an array.
void array :: insert(){
    cout<<endl;
    int p,d;
    cout<<"Enter postion and data : ";
    cin>>p>>d;
    for(int j=size-1;j>=p-1;j--){
        a[j+1]=a[j];
    }
    a[p-1]=d;
    size++;
}

// 2. Write a program to delete an element from an array.

void array :: delete_e(){
    cout<<endl;
    int d,f=0,c;
    cout<<"Enter the number to be deleted ";
    cin>>d;
    for(int i=0;i<size;i++){
            if(a[i]==d){
                cout<<"Element is deleted ";
                c=i;
                f=1;
                break;

            }
    }

    if(f!=1){
        cout<<"Element is not in the array ";
    }
    else{
        while(c<size-1){
            a[c]=a[c+1];
            c++;
        }
        size--;
    }
}

// 3. Search an element in an array using Linear Search.

void array:: search(){
    cout<<endl;
    int d,i,f,c=0;
    cout<<"Enter the element to be searched";
    cin>>d;
    for(i=0;i<size;i++){
        c++;
        if(a[i]==d){
            f=1;
            cout<<"Element is found at position "<<i+1;
        }
    }
    if(f!=1){
       cout<<"Element is not in the array ";
    }
}

// 4. Find the largest and smallest element in an array.

void array :: maxi(){
    cout<<endl;
    int maximum=a[0];
    for(int i=1;i<size;i++){
        if(a[i]>maximum)
            {maximum=a[i];}
    }
    cout<<maximum;
}
void array :: mini(){
    cout<<endl;
    int minimum=a[0];
    for(int i=1;i<size;i++){
        if(a[i]<minimum)
            minimum=a[i];
    }
        cout<<minimum;

}

// 5. Reverse the elements of an array.

void array :: put_rev(){
    int front{0},end{size-1};
    while(front<end){
        int temp=a[front];
        a[front]=a[end];
        a[end]=temp;
        front++;
        end--;
    }
    put();

}

int main(){
array a;
int choice;
char c;
do{
    cout<<" 1.Create 2.Display 3.Insert 4.Maximum 5.Minimum 6.Reverse the array 7.Delete 8.Search";
    cout<<endl;
    cout<<"Enter your choice ";
    cin>>choice;
    switch(choice){
        case 1: a.get(); break;
        case 2: a.put(); break;
        case 3: a.insert(); break;
        case 4: a.maxi(); break;
        case 5: a.mini(); break;
        case 6: a.put_rev(); break;
        case 7: a.delete_e(); break;
        case 8: a.search(); break;
    }
    cout<<endl;
    cout<<"Do you want to continue ? : " ;
    c=getche();
    cout<<endl;
}while(c=='y'||c=='Y');
return 0;
}

