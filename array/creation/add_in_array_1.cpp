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
  char input;

  cout << "Do you want to enter another value? (y/n):" << endl;

  cin >> input;

  while ((input == 'y' || input == 'Y') && counter < size)
  {
    cout << "Enter value \n";
    cin >> arr[counter++];

    if (counter < size)
    {
      cout << "Do you want to enter another value? (y/n): ";
      cin >> input;
    }
  }

  display(arr, counter);

  delete[] arr;

  arr = nullptr;

  return 0;
}
