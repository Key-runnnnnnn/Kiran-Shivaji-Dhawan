#include <iostream>
using namespace std;

int main()
{
  int count;
  cin >> count;

  int currentOdd = 1;
  int printed = 0;

  while (printed < count)
  {
    cout << currentOdd;
    printed++;
    if (printed < count)
      cout << ", ";
    currentOdd += 2;
  }
  return 0;
}
