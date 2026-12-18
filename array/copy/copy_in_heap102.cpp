#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// copy array in heap

int *copyArray(int *arr, int size)
{

  int *copy = new int[size];

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
  }

  return copy;
}

int main()
{

  br();

  const int size = 5;

  int *arr = new int[size]{10, 20, 30, 40, 50};

  int *copy = copyArray(arr, size);

  for (int i = 0; i < size; i++)
  {
    cout << copy[i] << endl;
  }

  delete[] arr;
  delete[] copy;
  arr = nullptr;
  copy = nullptr;

  return 0;
}
