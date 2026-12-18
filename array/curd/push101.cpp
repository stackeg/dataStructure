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
  /*
    int size = 5;
    int arr[size] = {1, 2, 3, 4, 5};
    arr[size++] = 6;

    display(arr, size);

    */

  int size = 50;
  int counter = 0;
  int arr[size];

  arr[counter++] = 100;
  arr[counter++] = 200;

  display(arr, counter);

  return 0;
}
