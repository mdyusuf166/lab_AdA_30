// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s1, s2;
//   cout << "Enter a string  : ";
//   getline(cin, s1);
//   cout << "Enter another string  : ";
//   getline(cin, s2);
//   set<char> s(s1.begin(), s1.end());
//   cout << "Common characters : ";
//   for (char c : s2)
//   {
//     if (s.find(c) != s.end())
//     {
//       cout << c << " ";
//       s.erase(c); // To avoid printing duplicates
//     }
//   }
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s1, s2;
//   cout << "Enter first string : ";
//   getline(cin, s1);
//   cout << "Enter second string : ";
//   getline(cin, s2);
//   set<char> s(s1.begin(), s1.end());
//   for (char c : s2)
//   {
//     // if (s.count(c))
//   if(s.find(c) !=s.end())
//     {
//       cout << c << " ";
//       s.erase(c);
//     }
//   }
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s1, s2;
//   cout << "Enter first string: ";
//   getline(cin, s1);
//   cout << "Enter second string: ";
//   getline(cin, s2);
//   string common = "";
//   for (char ch : s1)
//   {
//     if (s2.find(ch) != string::npos && common.find(ch) == string::npos)
//       common += ch;
//   }

//   for (int i = 0; i < common.size(); i++)
//   {
//     cout << common[i];
//     if (i != common.size() - 1)
//       cout << ", ";
//   }
//   cout << endl;
//   return 0;
// }



