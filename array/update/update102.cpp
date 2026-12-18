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

  cout << *(arr) << endl;
  arr++;
  arr++;
  cout << *(arr) << endl;

  // arr[0] = 100;

  //  *(arr + 1) = 200;

  display(arr, size);

  return 0;
}
