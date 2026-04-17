#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = strs[0];

        for (int i = 1; i < strs.size(); i++) {
            while (strs[i].substr(0, ans.size()) != ans) {
                ans.pop_back();

                if (ans.empty()) {
                    return "";
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;
    vector<string> strs = {"flower", "flow", "flight"};

    cout << obj.longestCommonPrefix(strs);

    return 0;
}