#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// update array

void display(int arr[], int size)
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

  int arr[size] = {1, 2, 3, 4, 5};

  arr[0] = 100;

  *(arr + 1) = 200;

  display(arr, size);

  return 0;
}
