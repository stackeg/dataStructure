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
  - remove duplicated from array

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

  int uniqueArr[size];

  int counter = 0;

  for (int i = 0; i < size; i++)
  {

    bool isDuplicate = false;

    for (int j = 0; j < counter; j++)
    {
      if (arr[i] == uniqueArr[j])
      {

        isDuplicate = true;
        break;
      }
    }

    if (!isDuplicate)
    {
      uniqueArr[counter++] = arr[i];
    }
  }

  display(uniqueArr, counter);
  return 0;
}
