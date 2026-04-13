#include <iostream>
using namespace std;

class heap
{
public:
    int arr[100];
    int size;

    heap()
    {
        size = 0;
    }

    void createHeap(int val)
    {
        size = size + 1;
        int index = size;
        arr[index] = val;

        while (index > 1)
        {
            int parent = index / 2;
            if (arr[parent] < arr[index])
            {
                swap(arr[parent], arr[index]);
            }
            index = parent;
        }
    }

    void Delete()
    {
        arr[1] = arr[size];
        size--;
        int i = 1;
        while (true)
        {
            int left = 2 * i;
            int right = 2 * i + 1;
            int largest = i;

            if (left <= size && arr[i] < arr[left])
            {
                largest = left;
            }
            if (right <= size && arr[i] < arr[right])
            {
                largest = right;
            }

            if (largest == i)
            {
                break;
            }

            swap(arr[i], arr[largest]);
            i = largest;
        }
    }

    void print()
    {
        for (int i = 1; i <= size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

void heapify(int arr[], int size, int i)
{
    while (true)
    {
        int largest = i;
        int left = 2 * i;
        int right = 2 * i + 1;

        if (left <= size && arr[largest] < arr[left])
        {
            largest = left;
        }
        if (right <= size && arr[largest] < arr[right])
        {
            largest = right;
        }

        if (largest == i)
        {
            break;
        }
        swap(arr[i], arr[largest]);
        i = largest;
    }
}

void heapSort(int arr[], int size){
    for(int i = 1;i<size;i++){
        swap(arr[1], arr[size]);
        size--;
        heapify(arr,size,i);
    }
    
}

int main()
{
    heap h;
    h.createHeap(10);
    h.createHeap(17);
    h.createHeap(2);
    h.createHeap(9);
    h.createHeap(5);
    h.createHeap(22);
    h.print();

    // h.Delete();
    // h.print();
    int arr[6] = {-1, 70, 60, 55, 45, 50};
    // int n = 5;
    // for (int i = n / 2; i > 0; i--)
    // {
    //     heapify(arr,n,i);
    // }

    // for(int i = 1; i<6; i++){
    //     cout<<arr[i]<<" ";
    // }

    heapSort(arr, 5);
    for(int i = 1;i<6;i++){
        cout<<arr[i]<<" ";
    }
}