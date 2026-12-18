#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// deep copy in stack

int main()
{

  br();
  const int size = 5;
  int *arr = new int[size]{1, 2, 3, 4, 5};

  int *copy = new int[size];

  for (int i = 0; i < size; i++)
  {
    copy[i] = arr[i];
  }

  delete[] arr;
  delete[] copy;

  arr = nullptr;
  copy = nullptr;

  return 0;
}
