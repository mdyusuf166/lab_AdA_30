#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  int count = 0;
  char ch;
  cout << "Enter a character to search : ";
  cin >> ch;
  // for (char c : s)
  for (int i = 0; i < s.length(); i++)
  {
    char c = s[i];
    if (c == ch)
    {
      count++;
    }
  }

  cout << "Character '" << ch << "' occurred " << count << " times in the string." << endl;
  return 0;
}