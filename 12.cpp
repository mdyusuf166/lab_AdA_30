// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s, word, longest;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   stringstream ss(s);
//   int maxLen = 0;
//   while (ss >> word)
//   {
//     if (word.length() > maxLen)
//     {
//       maxLen = word.length();
//       longest = word;
//     }
//   }
//   cout << "Longest word : " << longest << endl;
//   return 0;
// }
#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s, word, longest = " ";
  cout << "Enter a string  : ";
  getline(cin, s);
  stringstream ss(s);
  while (ss >> word)
  {
    if (word.length() > longest.length())
    {
      longest = word;
    }
  }
  cout << longest << endl;
  return 0;
}