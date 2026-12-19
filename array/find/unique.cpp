#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - find unique element in Array  ;

*/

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

  const int size = 8;
  int arr[size] = {5, 4, 3, 2, 7, 4, 6, 3};

  bool found[size] = {false};

  for (int i = 0; i < size; i++)
  {
    if (found[i] == true)
    {
      continue;
    }

    bool unique = true;

    for (int j = 1 + i; j < size; j++)
    {
      if (arr[i] == arr[j])
      {
        unique = false;
        found[j] = true;
      }
    }

    if (unique)
    {
      cout << arr[i] << endl;
    }
  }

  display(arr, size);

  return 0;
}
