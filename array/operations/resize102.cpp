#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// operations
// resize array;

//
void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void resize(int *&arr, int &size)
{
  int *temp = new int[size * 2];

  // copy data;
  for (int i = 0; i < size; i++)
  {
    temp[i] = arr[i];
  }
  delete[] arr;
  size = size * 2;
  arr = temp;
  temp = nullptr;
}

int main()
{

  br();

  int size = 5;

  int *arr = new int[size]{1, 2, 3, 4, 5};

  resize(arr, size);

  display(arr, size);

  delete[] arr;
  arr = nullptr;
  return 0;
}
