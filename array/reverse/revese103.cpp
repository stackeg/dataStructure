#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - reverse array in new array;

*/

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void swap(int &first, int &last)
{
  int temp = first;
  first = last;
  last = temp;
}

int main()
{

  br();

  const int size = 7;

  int arr[size] = {1, 2, 3, 4, 5, 6, 7};

  for (int i = 0; i < size / 2; i++)
  {
    swap(arr[i], arr[size - 1 - i]);
  }

  display(arr, size);

  return 0;
}
