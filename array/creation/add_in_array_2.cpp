#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// creation array

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

// create in heap
int main()
{

  br();

  const int size = 100;

  int *arr = new int[size];

  int counter = 0;

  int num;

  cout << "Please Enter Positive number \n";

  while (counter < size)
  {
    cout << "Enter value \n";
    cin >> num;

    if (num < 0)
    {
      break;
    }

    arr[counter++] = num;
  }

  display(arr, counter);

  delete[] arr;

  arr = nullptr;

  return 0;
}
