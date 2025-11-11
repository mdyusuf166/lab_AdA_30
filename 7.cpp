// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s, res = "";
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   for (char c : s)
//   {
//     c = tolower(c);
//     if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'))
//     {
//       res += c;
//     }
//   }
//   cout << "String after removing vowels : " << res << endl;
//   return 0;
//

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  string res = "";
  for (int i = 0; i < s.length(); i++)
  {
    char c = tolower(s[i]);
    if (!(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'))
    {
      res += s[i];
    }
  }
  cout << "String after removing vowels : " << res << endl;

  return 0;
}