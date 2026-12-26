#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include <ctime>
#include "src/functions.h"
using namespace std;

/*
  - Find the unique (using nested loop) element in an array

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

  const int size = 7;
  int arr[size] = {4, 2, 1, 5, 2, 1, 4};

  for (int i = 0; i < size; i++)
  {
    int counter = 0;

    for (int j = 0; j < size; j++)
    {

      if (arr[i] == arr[j])
      {
        counter++;
      }
    }
    if (counter == 1)
    {
      cout << "Number :" << arr[i] << endl;
    }
  }

  display(arr, size);
  return 0;
}
