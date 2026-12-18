#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <vector>
#include <algorithm>
#include "src/functions.h"
using namespace std;

// operations
//  math in array

// sum  product even  odd  positive negative
void display(const int arr[], int size)
{
  for (int i = 0; i <= size - 1; i++)
  {
    cout << arr[i] << " ";
  }
  cout << endl;
}

void showResult(int arr[], int size)
{
  int sum = 0;
  long long product = 1;
  int even = 0;
  int odd = 0;
  int positive = 0;
  int negative = 0;

  for (int i = 0; i <= size - 1; i++)
  {
    // sum += arr[i];
    sum = sum + arr[i];
    product *= arr[i];
    if (arr[i] % 2 == 0)
      even += 1;
    if (arr[i] % 2 != 0)
      odd += 1;
    if (arr[i] > 0)
      positive++;
    if (arr[i] < 0)
      negative++;
  }

  cout << "Sum Value : " << sum << endl;
  cout << "Product Value : " << product << endl;
  cout << "Even Value : " << even << endl;
  cout << "Odd Value : " << odd << endl;
  cout << "positive Value : " << positive << endl;
  cout << "negative Value : " << negative << endl;
  cout << "Average Value  :" << (float)sum / size << endl;
}

int main()
{

  br();

  const int size = 10;

  int arr[size] = {10, 5, 50, 3, 70, 100, 90, 200, 1, 30};

  showResult(arr, size);
  display(arr, size);
  return 0;
}
