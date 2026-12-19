#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - find all occurrences in Array  ;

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
  int arr[size] = {5, 4, 3, 2, 7, 6, 3};

  int search = 3;

  int count = 0;

  for (int i = 0; i < size; i++)
  {
    if (arr[i] == search)
    {
      count++;
    }
  }

  if (count > 0)
  {
    cout << "Number " << search << " was found " << count << " times." << endl;
  }
  else
  {
    cout << "Number " << search << " was not found." << endl;
  }

  display(arr, size);

  return 0;
}
