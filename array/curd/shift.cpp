#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// shift from from (delete)  array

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

  // shift from front

  const int size = 100;
  int counter = 0;
  int arr[size];

  arr[counter++] = 1;
  arr[counter++] = 2;
  arr[counter++] = 3;
  arr[counter++] = 4;
  arr[counter++] = 5;

  int index = 0;

  for (int i = index; i < counter - 1; i++)
  {
    arr[i] = arr[i + 1];
  }

  counter--;

  display(arr, counter);

  return 0;
}
