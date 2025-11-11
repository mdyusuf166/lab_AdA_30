// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   char a, b;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   cout << "Enter characters to swap : ";
//   cin >> a >> b;
//   for (char &c : s)
//   {
//     if (c == a)
//       c = b;
//     else if (c == b)
//       c = a;
//   }
//   cout << "String after swapping characters : " << s << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string  : ";
//   getline(cin, s);
//   char a, b;
//   cout << "Enter characters to swap : ";
//   cin >> a >> b;
//   for (int i = 0; i < s.length(); i++)
//   {
//     if (s[i] == a)
//       s[i] = b;
//     else if (s[i] == b)
//       s[i] = a;
//   }
//   cout << "String after swapping characters : " << s << endl;
//   return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s;
//   cout << "Enter a string: ";
//   getline(cin, s);
//   char oldc, newc;
//   cout << "Character to replace: ";
//   cin >> oldc;
//   cout << "New character: ";
//   cin >> newc;
//   cin.ignore();
//   for (char &ch : s)
//     if (ch == oldc)
//       ch = newc;
//   cout << "Result: " << s << endl;
//   return 0;
// }