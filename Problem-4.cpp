#include <iostream>
#include <vector>
using namespace std;

int main()
{
  vector<int> data = {1, 2, 8, 9, 12, 46, 76, 82, 15, 20, 30};

  cout << "{";
  for (int divisor = 1; divisor <= 9; divisor++)
  {
    int total = 0;
    for (int value : data)
    {
      if (value % divisor == 0)
        total++;
    }
    cout << divisor << ": " << total;
    if (divisor != 9)
      cout << ", ";
  }
  cout << "}";

  return 0;
}
