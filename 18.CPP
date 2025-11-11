// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//   string X = "AXYZ", Y = "BAZ";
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
//   int i = n, j = n;
//   while (i > 0 && j > 0)
//   {
//     if (X[i - 1] = Y[j - 1])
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
//   cout << "Lcs length =" << dp[n][m] << ", LCS =" << lcs;
//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string X, Y;
  cout << "Enter string X: ";
  getline(cin, X);
  cout << "Enter string Y: ";
  getline(cin, Y);
  int m = X.size(), n = Y.size();
  vector<vector<string>> dp(m + 1, vector<string>(n + 1, ""));
  for (int i = 0; i < m; i++)
  {
    for (int j = 0; j < n; j++)
    {
      if (X[i] == Y[j])
        dp[i + 1][j + 1] = dp[i][j] + X[i];
      else
        dp[i + 1][j + 1] = (dp[i][j + 1].size() > dp[i + 1][j].size() ? dp[i][j + 1] : dp[i + 1][j]);
    }
  }
  string lcs = dp[m][n];
  cout << "LCS length = " << lcs.size() << ", LCS = " << lcs << endl;
  return 0;
}
