// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter your string : ";
//   getline(cin, s);
//   string res = "";
//   set<char> seen;
//   for (char c : s)
//   {
//     seen.insert(c);
//   }
//   cout << "Unique characters: ";
//   for (char c : seen)
//   {
//     cout << c << " ";
//   }
//   cout << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s, res = "";
//   cout << "Enter your string :";
//   getline(cin, s);
//   set<int> seen;
//   for (char c : s)
//   {
//     if (!seen.count(c))
//     {
//       seen.insert(c);
//       res += c;
//     }
//   }
//   cout << res << endl;

//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string: ";
  getline(cin, s);
  string res = "";
  for (char c : s)
    if (res.find(c) == string::npos)
      res += c;
  cout << "After removing duplicates: " << res << endl;

  return 0;
}