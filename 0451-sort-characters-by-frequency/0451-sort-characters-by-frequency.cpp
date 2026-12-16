
class Solution {
public:
    string frequencySort(string s) {

        unordered_map<char, int> mp;

        // Step 1: Count frequency
        for(char x : s) {
            mp[x]++;
        }

        // Step 2: Create frequency buckets
        vector<string> bucket(s.size() + 1);

        // Step 3: Group characters by frequency
        for(auto x : mp) {
            bucket[x.second].append(x.second, x.first);
        }

        // Step 4: Build answer from highest frequency
        string ans = "";

        for(int i = s.size(); i >= 1; i--) {
            ans += bucket[i];
        }

        return ans;
    }
};
