#include <iostream>
using namespace std;

int main()
{
  int a;
  cin >> a;

  int terms;
  if (a % 2 == 0)
    terms = a - 1;
  else
    terms = a;

  int odd = 1;
  for (int i = 0; i < terms; i++)
  {
    cout << odd;
    if (i != terms - 1)
      cout << ", ";
    odd += 2;
  }

  return 0;
}
