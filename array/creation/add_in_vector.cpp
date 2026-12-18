#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

void display(vector<int> &arr)
{
  for (long unsigned int i = 0; i < arr.size(); i++)
  {
    cout << arr.at(i) << " ";
  }
  cout << endl;
}

int main()
{

  br();

  vector<int> arr;

  int num;

  while (true)
  {
    cout << "Enter value \n";

    if (!(cin >> num))
    {
      cout << "Enter valid number \n";
      cin.clear();
      cin.ignore();
      continue;
    }
    //  cin >> num;

    if (num < 0)
    {
      break;
    }

    arr.push_back(num);
  }

  dot();

  display(arr);

  return 0;
}
