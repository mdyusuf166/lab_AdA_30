// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << " Enter a string  : ";
//   getline(cin, s);
//   int count = 0;
//   for (char ch : s)
//   {
//     count++;
//   }
//   cout << "Length of the string : " << count << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << " Enter a string  : ";
//   getline(cin, s);
//   int count = 0;
//   for (char ch : s)
//   {
//     if (ch != '\0')
//     {
//       count++;
//     }
//   }
//   cout << "Length of the string : " << count << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << " Enter a string  : ";
//   getline(cin, s);
//   int count = 0;
//   for (char ch : s)
//   {
//     if (isalpha(ch) || isdigit(ch) || isspace(ch) || ispunct(ch))
//     {
//       count++;
//     }
//   }
//   cout << "Length of the string : " << count << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a sentence :";

//   getline(cin, s);

//   stringstream ss(s);
//   string word;
//   int count = 0;
//   while (ss >> word)
//   {
//     count++;
//   }
//   cout << "Number of words : " << count << endl;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s; cout << "Enter a string  : ";
//   getline(cin, s);
//   int count = 0;
//   bool inWord = false;
//   for (char ch : s)
//   {
//     if (isspace(ch))
//     {
//       inWord = false;
//     }
//     else
//     {
//       if (!inWord)
//       {
//         count++;
//         inWord = true;
//       }
//     }
//   }
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter a string  : ";
  getline(cin, s);
  int count = 0;
  bool inWord = false;
  for (char ch : s)
  {
    if (!isspace(ch))
    {
      if (!inWord)
      {
        count++;
        inWord = true;
      }
    }
    else
    {
      inWord = false;
    }
  }
  cout << "Number of words : " << count << endl;
  return 0;
}