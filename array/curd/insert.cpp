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

  // insert in postion or unshift

  int size = 100;
  int counter = 0;
  int arr[size];

  arr[counter++] = 1; // 0
  arr[counter++] = 2; // 1   //insert in postion 1 value 100
  arr[counter++] = 3; // 2
  arr[counter++] = 4; // 3
  arr[counter++] = 5; // 4

  int value = 200;
  int index = 1;

  for (int i = counter; i > index; i--)
  {
    arr[i] = arr[i - 1];
  }
  arr[index] = value;
  counter++;

  display(arr, counter);

  return 0;
}
