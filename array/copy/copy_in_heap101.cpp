#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// copy array in heap
int main()
{

  br();

  int size = 5;
  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *copy = new int[size];

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
  }

  for (int i = 0; i < size; i++)
  {
    cout << copy[i] << endl;
  }
  delete[] arr;

  arr = nullptr;

  delete[] copy;

  copy = nullptr;
  return 0;
}
