#include<iostream>
#include<vector>
using namespace std;

int main() {
    size_t count;
    cout <<"enter total items: ";
    cin >> count;

    vector<pair<int,int>> items(count);
    for (int i = 0; i < items.size(); ++i) {
        cin >> items[i].first;
        cin >> items[i].second;
    }

    int n = count;
    int w = 10; // Replace 10 with the actual capacity
    vector<vector<int>> dp(n + 1, vector<int>(w + 1, 0));
    for(int i = 1; i <= n; ++i) {
        for(int j = 1; j <= w; ++j) {
            if(items[i-1].first <= j) {
                dp[i][j] = max(dp[i-1][j], dp[i-1][j-items[i-1].first] + items[i-1]second);
            } else {
                dp[i][j] = dp[i-1][j];
            }
        }
    }
cout<<d[n][w];
    return 0;
}
