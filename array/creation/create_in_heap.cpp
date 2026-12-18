#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// creation array

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

// create in heap
int main()
{

  br();
  const int capacity = 100;
  int *arr = new int[capacity]{1, 2, 3, 4, 5};
  int size = 5;
  display(arr, size);

  delete[] arr;
  // Dangling Pointer
  arr = nullptr;

  return 0;
}
