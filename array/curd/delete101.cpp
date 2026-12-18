#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// delete  array

void display(const int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main()
{

  br();

  int size = 5;
  int arr[size] = {1, 2, 3, 4, 5};

  int index = 1;

  for (int i = index; i < size - 1; i++)
  {
    arr[i] = arr[i + 1];
  }
  size--;

  display(arr, size);

  return 0;
}
