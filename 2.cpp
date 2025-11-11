// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string: ";
//   cin >> s;
//   int v = 0, c = 0;
//   for (int i = 0; i < s.length(); i++)
//   {
//     char ch = tolower(s[i]);
//     if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//     {
//       v++;
//     }
//     else if ((ch >= 'a' && ch <= 'z'))
//     {
//       c++;
//     }
//   }
//   cout << "Vowels: " << v << "\nConsonants: " << c << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   int v = 0, c = 0;
//   for (int i = 0; i < s.length(); i++)
//   {
//     char ch = tolower(s[i]);
//     if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//     {
//       v++;
//     }
//     else if ((ch >= 'a' && ch <= 'z'))
//     {
//       c++;
//     }
//   }
//   cout << "Vowels : " << v << "\nConsonants : " << c << endl;
//   return 0;
// }
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   int v = 0, c = 0;
//   for (char ch : s)
//   {
//     ch = tolower(ch);
//     if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
//     {
//       v++;
//     }
//     else if ((ch >= 'a' && ch <= 'z'))
//     {
//       c++;
//     }
//   }
//   cout << "Vowels : " << v << "\nConsonants : " << c << endl;
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  int v = 0, c = 0;
  for (char ch : s)
  {
    if (isalpha(ch))
    {
      ch = tolower(ch);
      if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
      {
        v++;
      }
      else
      {
        c++;
      }
    }
  }
  cout << "Vowels : " << v << "\nConsonants : " << c << endl;
  return 0;
}
