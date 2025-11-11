// // #include <bits/stdc++.h>
// // using namespace std;
// // int main()
// // {
// //   string s;
// //   cout << "Enter a string  : ";
// //   getline(cin, s);
// //   int upper = 0, lower = 0, digit = 0, space = 0;
// //   for (char ch : s)
// //   {
// //     if (isupper(ch))
// //     {
// //       upper++;
// //     }
// //     else if (islower(ch))
// //     {
// //       lower++;
// //     }
// //     else if (isdigit(ch))
// //     {
// //       digit++;
// //     }
// //     else if (isspace(ch))
// //     {
// //       space++;
// //     }
// //   }
// //   cout << "Uppercase letters : " << upper << "\nLowercase letters : " << lower << "\nDigits : " << digit << "\nSpaces : " << space << endl;
// //   return 0;
// // }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   unordered_map<char, int> freq;
//   for (char ch : s)
//   {
//     if (isalpha(ch))
//     {
//       ch = tolower(ch);
//       freq[ch]++;
//     }
//   }
//   cout << "Character frequencies :\n";
//   for (const auto &pair : freq)
//   {
//     cout << pair.first << " : " << pair.second << endl;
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
  int upper = 0, lower = 0, digit = 0, space = 0;
  for (int i = 0; i < s.length(); i++)
  {
    if (isupper(s[i]))
      upper++;
    else if (islower(s[i]))
      lower++;
    else if (isdigit(s[i]))
      digit++;
    else if (isspace(s[i]))
      space++;
  }
  cout << "Uppercase letters : " << upper << "\nLowercase letters : " << lower << "\nDigits : " << digit << "\nSpaces : " << space << endl;
  return 0;
}