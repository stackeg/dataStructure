#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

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

  const int size = 100;

  int *arr = new int[size];

  int counter = 0;

  int num;

  while (true)
  {

    cout << "Enter value \n";
    cin >> num;

    if (num <= 0)
    {
      break;
    }

    if (counter < size)
    {
      arr[counter++] = num;
    }
    else
    {
      cout << "Array is full!\n";
      break;
    }
  }

  display(arr, counter);

  delete[] arr;

  arr = nullptr;
  return 0;
}
