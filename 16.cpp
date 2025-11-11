// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s, p;
//   cout << "Enter main string :";
//   getline(cin, s);
//   cout << "Enter subsring : ";
//   getline(cin, p);
//   bool found = false;
//   for (int i = 0; i <= s.size() - p.size(); i++)
//   {
//     int j = 0;
//     while (j < p.size() && s[i + j] == p[j])
//       j++;
//     if (j == p.size())
//     {
//       found = true;
//       break;
//     }
//   }
//   if (found)
//   {
//     cout << "\"" << p << "\" is a substring of \"" << s << "\"";
//   }
//   else
//     cout << "Not a substring.";

//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s, p;
  cout << " main string : ";
  getline(cin, s);
  cout << " substring : ";
  getline(cin, p);
  bool found = false;
  for (int i = 0; i + p.size() <= s.size(); i++)
  {
    if (s.substr(i, p.size()) == p)
    {
      found = true;
      break;
    }
  }
  cout << (found ? "\"" + s + "\" is a substring of \"" + s + "\"" : "\"" + p + "\" is NOT a substring of \"" + s + "\"") << endl;
}
