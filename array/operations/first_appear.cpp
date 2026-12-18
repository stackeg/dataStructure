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
   get First appear Occurs;
*/

void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void getFirstOccur(int arr[], int size, int search)
{

  int position = 0;

  for (int i = 0; i < size; i++)
  {
    if (arr[i] == search)
    {

      position = i;
      break;
    }
  }

  cout << search << " Found in Position " << position << endl;
}

int main()
{

  br();

  int size = 10;

  int *arr = new int[size]{1, 2, 3, 4, 5, 2, 5, 3, 1, 5};

  getFirstOccur(arr, size, 5);
  display(arr, size);

  return 0;
}
