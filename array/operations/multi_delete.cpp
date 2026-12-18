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
   get delete all value search appear  in array;
*/

void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int getIndex(int arr[], int counter, int target)
{

  for (int i = 0; i < counter; i++)
  {
    if (arr[i] == target)
    {
      return i;
    }
  }
  return -1;
}

void removefromArray(int arr[], int &counter, int index)
{

  if (index != -1)
  {
    for (int i = index; i < counter - 1; i++)
    {
      arr[i] = arr[i + 1];
    }
    counter--;
  }
  else
  {
    cout << "Erro : Value not Found " << endl;
  }
}

void remove(int arr[], int &counter, int target)
{

  for (int i = 0; i < counter; i++)
  {
    if (arr[i] == target)
    {
      removefromArray(arr, counter, i);
      i--;
    }
  }
}

int main()
{

  br();

  const int size = 100;
  int counter = 0;
  int arr[size];

  arr[counter++] = 1; // 0
  arr[counter++] = 2; // 1
  arr[counter++] = 5; // 2
  arr[counter++] = 5; // 3
  arr[counter++] = 5; // 4
  arr[counter++] = 6;
  arr[counter++] = 4;
  arr[counter++] = 5;
  arr[counter++] = 10;
  arr[counter++] = 4;
  arr[counter++] = 5;

  int target = 5;

  /*   int value = getIndex(arr, counter, target);
     removefromArray(arr, counter, value);
 */

  remove(arr, counter, target);
  display(arr, counter);

  return 0;
}
