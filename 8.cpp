#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  for (char &c : s)
  {
    isupper(c) ? c = tolower(c) : islower(c) ? c = toupper(c)
                                             : c;
    // if (isupper(c))
    // {
    //   c = tolower(c);
    // }
    // else if (islower(c))
    // {
    //   c = toupper(c);
    // }
  }
  cout << "String after case conversion : " << s << endl;

  return 0;
}