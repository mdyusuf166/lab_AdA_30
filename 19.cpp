// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//   string X, Y;
//   cout << "Enter first string: ";
//   getline(cin, X);
//   cout << "Enter second string: ";
//   getline(cin, Y);

//   int n = X.size(), m = Y.size();
//   vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

//   for (int i = 1; i <= n; i++)
//   {
//     for (int j = 1; j <= m; j++)
//     {
//       if (X[i - 1] == Y[j - 1])
//         dp[i][j] = dp[i - 1][j - 1] + 1;
//       else
//         dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
//     }
//   }

//   string lcs = "";
//   int i = n, j = m;
//   while (i > 0 && j > 0)
//   {
//     if (X[i - 1] == Y[j - 1])
//     {
//       lcs = X[i - 1] + lcs;
//       i--;
//       j--;
//     }
//     else if (dp[i - 1][j] > dp[i][j - 1])
//       i--;
//     else
//       j--;
//   }

//   cout << "LCS length = " << dp[n][m] << ", LCS = " << lcs;
//   return 0;
// }

//

#include <bits/stdc++.h>
using namespace std;

int main()
{
  string X, Y;
  cout << "Enter frist string : ";
  getline(cin, X);
  cout << "Enter second string : ";
  getline(cin, Y);
  int n = X.size(), m = Y.size();
  vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      if (X[i - 1] == Y[j - 1])
        dp[i][j] = dp[i - 1][j - 1] + 1;
      else
        dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
    }
  }

  string lcs = "";
  int i = n, j = m;
  while (i > 0 && j > 0)
  {
    if (X[i - 1] == Y[j - 1])
    {
      lcs = X[i - 1] + lcs;
      i--;
      j--;
    }
    else if (dp[i - 1][j] > dp[i][j - 1])
      i--;
    else
      j--;
  }
  cout << "LCS length = " << dp[n][m] << ",LCS =" << lcs;

  return 0;
}