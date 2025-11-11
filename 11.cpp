// // // #include <bits/stdc++.h>
// // // using namespace std;
// // // int main()
// // // {
// // //   string s1, s2;
// // //   cout << "Enter a string  : ";
// // //   getline(cin, s1);
// // //   cout << "Enter another string  : ";
// // //   getline(cin, s2);
// // //   if (s1 == s2)
// // //   {
// // //     cout << "The strings are equal." << endl;
// // //   }
// // //   else
// // //   {
// // //     cout << "The strings are not equal." << endl;
// // //   }

// // //   return 0;
// // // }

// // // #include <bits/stdc++.h>
// // // using namespace std;
// // // int main()
// // // {
// // //   string s1, s2;
// // //   cout << "Enter a string  : ";
// // //   getline(cin, s1);
// // //   cout << "Enter another string  : ";
// // //   getline(cin, s2);
// // //   if (s1.compare(s2) == 0)
// // //   {
// // //     cout << "The strings are equal." << endl;
// // //   }
// // //   else
// // //   {
// // //     cout << "The strings are not equal." << endl;
// // //   }
// // // }

// // #include <bits/stdc++.h>
// // using namespace std;
// // int main()
// // {
// //   string s1, s2;
// //   cout << "Enter a string  : ";
// //   getline(cin, s1);
// //   cout << "Enter another string  : ";
// //   getline(cin, s2);
// //   bool equal = true;
// //   if (s1.length() != s2.length())
// //   {
// //     equal = false;
// //   }
// //   else
// //   {
// //     for (int i = 0; i < s1.length(); i++)
// //     {
// //       if (s1[i] != s2[i])
// //       {
// //         equal = false;
// //         break;
// //       }
// //     }
// //   }
// //   if (equal)
// //   {
// //     cout << "The strings are equal." << endl;
// //   }
// //   else
// //   {
// //     cout << "The strings are not equal." << endl;
// //   }
// // }

// #include <iostream>
// using namespace std;

// int main()
// {
//   string s1, s2;
//   cout << "Enter first string: ";
//   getline(cin, s1);
//   cout << "Enter second string: ";
//   getline(cin, s2);

//   bool equal = true;
//   if (s1.size() != s2.size())
//     equal = false;
//   else
//   {
//     for (int i = 0; i < s1.size(); i++)
//     {
//       if (s1[i] != s2[i])
//       {
//         equal = false;
//         break;
//       }
//     }
//   }
//   cout << (equal ? "Strings are equal" : "Strings are not equal") << endl;
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string a, b;
  cout << "Enter first string: ";
  getline(cin, a);
  cout << "Enter second string: ";
  getline(cin, b);
  bool equal = (a.size() == b.size());
  for (int i = 0; i < a.size() && equal; i++)
    if (a[i] != b[i])
      equal = false;
  cout << (equal ? "Strings are equal" : "Strings are not equal") << endl;
}