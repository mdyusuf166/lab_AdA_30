// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string s, q;
//   cout << "Enter main string : ";
//   getline(cin, s);
//   cout << " Enter subsequence : ";
//   getline(cin, q);
//   int j = 0;
//   for (int i = 0; i < s.size() && j < q.size(); i++)
//   {
//     if (s[i] == q[i])
//       j++;
//   }
//   if (j == q.size())
//     cout << "\"" << q << "\" is a subsequence of \"" << s << "\"";
//   else
//     cout << "Not a subsequence.";
//   return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//   string S, Q;
//   cout << "Enter main string: ";
//   getline(cin, S);
//   cout << "Enter subsequence: ";
//   getline(cin, Q);

//   int j = 0;
//   for (int i = 0; i < S.size() && j < Q.size(); i++)
//     if (S[i] == Q[j])
//       j++;

//   if (j == Q.size())
//     cout << "\"" << Q << "\" is a subsequence of \"" << S << "\"";
//   else
//     cout << "Not a subsequence.";
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string S, Q;
  cout << "Enter string S: ";
  getline(cin, S);
  cout << "Enter subsequence Q: ";
  getline(cin, Q);
  int j = 0;
  for (char c : S)
    if (j < Q.size() && c == Q[j])
      j++;
  cout << (j == Q.size() ? "\"" + Q + "\" is a subsequence of \"" + S + "\"" : "\"" + Q + "\" is NOT a subsequence of \"" + S + "\"") << endl;
}
