#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - operations
   get last appear Occurs;
*/

void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void getLastOccur(int arr[], int size, int search)
{

  int position = -1;

  for (int i = 0; i < size; i++)
  {
    if (arr[i] == search)
    {

      position = i;
    }
  }

  if (position != -1)
  {
    cout << search << " Last Position " << position << endl;
  }
  else
  {
    cout << search << " not found in array " << endl;
  }
}

void getLastAppear(int arr[], int size, int search)
{

  int position = -1;

  for (int i = size - 1; i >= 0; i--)
  {
    if (arr[i] == search)
    {

      position = i;
      break;
    }
  }
  if (position != -1)
  {
    cout << search << " Last Position " << position << endl;
  }
  else
  {
    cout << search << " not found in array " << endl;
  }
}

int main()
{

  br();

  int size = 10;

  int *arr = new int[size]{1, 2, 3, 4, 5, 2, 5, 3, 1, 5};

  getLastOccur(arr, size, 5);
  getLastAppear(arr, size, 5);
  display(arr, size);

  delete[] arr;
  arr = nullptr;
  return 0;
}
