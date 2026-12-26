#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class MaxHeap
{
  int *arr;
  int size;       // no of elem is store array
  int total_size; // size of total array

public:
  MaxHeap(int n)
  {
    arr = new int[n];
    size = 0;
    total_size = n;
  }

  void insert(int val)
  {
    if (total_size == size)
    {
      cout << "Heap overflow\n";
      return;
    }

    arr[size] = val;
    int index = size;
    size++;

    // Step-UP
    while (index > 0 && arr[index] > arr[(index - 1) / 2])
    {
      swap(arr[index], arr[(index - 1) / 2]);
      index = (index - 1) / 2;
    }

    cout << arr[index] << " is inserted into the heap\n";
  }

  void Heapify(int index)
  {
    int largest = index;
    int left = 2 * index + 1;  // left child
    int right = 2 * index + 2; // right child

    if (left < size && arr[left] > arr[largest])
      largest = left;
    if (right < size && arr[right] > arr[largest])
      largest = right;

    if (largest != index)
    {
      swap(arr[index], arr[largest]);
      Heapify(largest);
    }
  }

  void Delete()
  {
    if (size == 0)
    {
      cout << "Heap underflow\n";
      return;
    }

    cout << arr[0] << " is deleted from heap\n";

    arr[0] = arr[size - 1];
    size--;

    if (size == 0)
      return;

    Heapify(0);
  }

  void print()
  {
    for (int i = 0; i < size; i++)
      cout << arr[i] << " ";

    cout << endl;
  }
};

int main()
{

  MaxHeap H1(6);
  H1.insert(20);
  H1.insert(10);
  H1.insert(30);
  H1.insert(70);
  H1.insert(400);
  H1.insert(4);
  H1.insert(40);

  H1.print();

  H1.Delete();
  H1.Delete();
  H1.Delete();

  H1.print();
}