#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// update array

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
  const int size = 5;

  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *ptr = arr;

  ptr++;

  cout << *(ptr) << endl;
  ptr++;
  cout << *(ptr) << endl;
  line();
  // reset
  ptr = arr;
  cout << *(ptr) << endl;

  display(arr, size);

  return 0;
}
