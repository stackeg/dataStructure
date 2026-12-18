#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

/*
  - accept input data in array

*/

int readInput(string message)
{
  int val;
  do
  {
    cout << message << endl;
    cin >> val;
  } while (val < 0);
  return val;
}

void display(int arr[], int size)
{
  for (int i = 0; i < size; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void pushData(int arr[], int &counter, int size)
{

  cout << "Enter q to exit " << endl;
  cout << string(30, '-') << endl;
  string newValue;
  while (true)
  {

    cout << "Enter new Value \n";
    cin >> newValue;

    if ((newValue == "q" || newValue == "Q"))
    {
      break;
    }
    else
    {
      if (counter < size)
      {
        try
        {
          arr[counter++] = stoi(newValue);
        }
        catch (const std::exception &e)
        {
          std::cerr << "invalid value" << '\n';
        }
      }
      else
      {
        cout << "Array is full \n";
        break;
      }
    }
  }
}

int main()
{

  br();

  const int size = 100;
  int counter = 0;

  int *arr = new int[size];

  pushData(arr, counter, size);
  display(arr, counter);

  delete[] arr;
  arr = nullptr;
  return 0;
}
