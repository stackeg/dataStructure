#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - find second max  ;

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

  const int size = 6;
  int arr[size] = {5, 4, 3, 2, 7, 6};

  int max = arr[0];
  int second = arr[1];

  if (second > max)
  {
    int temp = max;
    max = second;
    second = temp;
  }

  for (int i = 2; i < size; i++)
  {
    if (arr[i] > max)
    {
      second = max;
      max = arr[i];
    }
    else if (arr[i] > second && arr[i] != max)
    {
      second = arr[i];
    }
  }

  cout << "MAX : " << max << endl;

  cout << "second Max : " << second << endl;

  display(arr, size);

  return 0;
}
