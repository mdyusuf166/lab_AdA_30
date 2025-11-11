#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  string temp = s;
  transform(s.begin(), s.end(), s.begin(), ::tolower);
  string rev = s;
  reverse(rev.begin(), rev.end());
  if (s == rev)
  {
    cout << "The string is a palindrome." << endl;
  }
  else
  {
    cout << "The string is not a palindrome." << endl;
  }
  return 0;
}