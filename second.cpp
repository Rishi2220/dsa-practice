#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        for (int i = 1; i <= numRows; i++) {
            ans.push_back(generateRow(i));
        }

        return ans;
    }

    vector<int> generateRow(int r) {
        vector<int> ansRow;

        long long ans = 1;
        ansRow.push_back(1);

        for (int i = 1; i < r; i++) {
            ans = ans * (r - i);
            ans = ans / i;
            ansRow.push_back(ans);
        }

        return ansRow;
    }
};

int main() {
    int numRows;
    cin >> numRows;

    Solution obj;
    vector<vector<int>> result = obj.generate(numRows);

    for (auto &row : result) {
        for (int x : row) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}