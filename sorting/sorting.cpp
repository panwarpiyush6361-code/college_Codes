#include <iostream>
#include <conio.h>
#define max 50
using namespace std;

class sort
{
public:
    int a[max], size;

    sort()
    {
        cout << endl;
        cout << "Enter size : ";
        cin >> size;

        for (int i = 0; i < size; i++)
        {
            cout << "Enter element number " << i + 1 << ": ";
            cin >> a[i];
        }
    }

    void bubble_sort();
    void selection_sort();
    void insertion_sort();
    int partition_sum(int ll, int ul);
    void quick_sort(int ll, int ul);
    void merge_sort(int s, int e);
    void merge(int s, int mid, int e);
    void heap_sort();

    void put();
};

// 8. Implement Bubble Sort.

void sort::bubble_sort()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < (size - 1 - i); j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}


// 9. Implement Selection Sort.

void sort::selection_sort()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}


// 10. Implement Insertion Sort.

void sort::insertion_sort()
{
    for (int i = 1; i < size; i++)
    {
        int temp = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > temp)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = temp;
    }
}


// 11. Implement Quick Sort.

int sort::partition_sum(int ll, int ul)
{
    int pe = a[ll];
    int s = ll;
    int e = ul;
    int t;

    while (s < e)
    {
        while (a[s] <= pe)
        {
            s++;
        }

        while (a[e] > pe)
        {
            e--;
        }

        if (s < e)
        {
            t = a[s];
            a[s] = a[e];
            a[e] = t;
        }
    }

    t = a[e];
    a[e] = a[ll];
    a[ll] = t;

    return e;
}

void sort::quick_sort(int ll, int ul)
{
    int cl;

    if (ll < ul)
    {
        cl = partition_sum(ll, ul);

        quick_sort(ll, cl - 1);
        quick_sort(cl + 1, ul);
    }
}


// 12. Implement Merge Sort.

void sort::merge_sort(int s, int e)
{
    if (s < e)
    {
        int mid = (s + e) / 2;
        merge_sort(s, mid);
        merge_sort(mid + 1, e);
        merge(s, mid, e);
    }
}


void sort::merge(int s, int mid, int e)
{
    int i, j, k;
    int l1 = mid - s + 1;
    int l2 = e - mid;
    int left_a[l1], right_a[l2];

    for (i = 0; i < l1; i++)
    {
        left_a[i] = a[s + i];
    }

    for (j = 0; j < l2; j++)
    {
        right_a[j] = a[mid + 1 + j];
    }

    i = 0;
    j = 0;
    k = s;

    while (i < l1 && j < l2)
    {
        if (left_a[i] <= right_a[j])
        {
            a[k] = left_a[i];
            i++;
        }
        else
        {
            a[k] = right_a[j];
            j++;
        }
        k++;
    }

    while (i < l1)
    {
        a[k] = left_a[i];
        i++;
        k++;
    }

    while (j < l2)
    {
        a[k] = right_a[j];
        j++;
        k++;
    }
}




// 13. Implement Heap Sort.

void sort::heap_sort()
{
    int i, j, temp;

    for (i = size / 2 - 1; i >= 0; i--)
    {
        j = i;

        while (2 * j + 1 < size)
        {
            int child = 2 * j + 1;

            if (child + 1 < size && a[child] < a[child + 1])
                child++;

            if (a[j] < a[child])
            {
                temp = a[j];
                a[j] = a[child];
                a[child] = temp;

                j = child;
            }
            else
            {
                break;
            }
        }
    }

    for (i = size - 1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        j = 0;

        while (2 * j + 1 < i)
        {
            int child = 2 * j + 1;

            if (child + 1 < i && a[child] < a[child + 1])
                child++;

            if (a[j] < a[child])
            {
                temp = a[j];
                a[j] = a[child];
                a[child] = temp;

                j = child;
            }
            else
            {
                break;
            }
        }
    }
}


// DISPLAY

void sort::put()
{
    cout << endl;

    for (int i = 0; i < size; i++)
    {
        cout << a[i] << "\t";
    }
}


// MAIN

int main()
{
    sort s;

    int ll = 0;
    int ul = s.size - 1;
    int f = 0;
    int e = s.size - 1;

    int choice;
    char c;

    do
    {
        cout << "1. Bubble Sort  2. Selection Sort  3. Insertion Sort";
        cout << " 4. Quick Sort  5. Merge Sort  ";
        cout << " 6. Heap Sort  7. Display";

        cout << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s.bubble_sort();
            break;

        case 2:
            s.selection_sort();
            break;

        case 3:
            s.insertion_sort();
            break;

        case 4:
            s.quick_sort(ll, ul);
            break;

        case 5:
            s.merge_sort(f, e);
            break;

        case 6:
            s.heap_sort();
            break;

        case 7:
            s.put();
            break;

        default:
            cout << "Invalid choice!";
        }

        cout << endl;
        cout << "Do you want to continue? : ";
        c = getche();

        cout << endl;

    } while (c == 'y' || c == 'Y');

    return 0;
}