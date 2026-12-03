
// 6. Merge two sorted array into a single sorted array

#include <iostream>
#define max 10
using namespace std;

class MergeArrays
{
    int A[max], B[max], C[2*max];
    int m, n;

public:
    void input()
    {
        cout << "Enter size of first array: ";
        cin >> m;

        cout << "Enter elements of first sorted array: ";
        for (int i = 0; i < m; i++)
            cin >> A[i];

        cout << "Enter size of second array: ";
        cin >> n;

        cout << "Enter elements of second sorted array: ";
        for (int i = 0; i < n; i++)
            cin >> B[i];
    }

    void merge();
    void display();
};

void MergeArrays::merge()
{
    int i = 0, j = 0, k = 0;

    while (i < m && j < n)
    {
        if (A[i] <= B[j])
        {
            C[k] = A[i];
            i++;
        }
        else
        {
            C[k] = B[j];
            j++;
        }

        k++;
    }

    while (i < m)
    {
        C[k] = A[i];
        i++;
        k++;
    }

    while (j < n)
    {
        C[k] = B[j];
        j++;
        k++;
    }
}

void MergeArrays::display()
{
    cout << "Merged sorted array: ";

    for (int i = 0; i < m + n; i++)
    {
        cout << C[i] << " ";
    }
}
int main()
{
    MergeArrays obj;

    obj.input();
    obj.merge();
    obj.display();

    return 0;
}