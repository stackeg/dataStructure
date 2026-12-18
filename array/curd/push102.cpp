#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// push  array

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

  int size = 100;
  int counter = 0;
  int *arr = new int[size];

  arr[counter++] = 10;
  arr[counter++] = 20;
  arr[counter++] = 30;
  arr[counter++] = 40;

  display(arr, counter);

  delete[] arr;

  arr = nullptr;
  return 0;
}
