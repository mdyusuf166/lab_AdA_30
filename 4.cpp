// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << " Enter a string : ";
//   getline(cin, s);
//   for (int i = s.length() - 1; i >= 0; i--)
//   {
//     cout << s[i];
//   }
//   return 0;
// }
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   for (int i = s.size() - 1; i >= 0; i--)
//   {
//     cout << s[i];
//   }
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  string rev = "";
  for (int i = s.length() - 1; i >= 0; i--)
  {
    rev += s[i];
  }
  cout << "Reversed string : " << rev << endl;
  return 0;
}