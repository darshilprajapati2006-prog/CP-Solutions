class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size();
        int n = sub.size();

        unordered_map<char, unordered_set<char>> mp;
        for(auto &pair : mappings){
            char from = pair[0];
            char to = pair[1];
            mp[from].insert(to);
        }
        for(int i = 0;i <= m-n;i++){
            bool found = true;

            for(int j=0;j<n;j++){
                char c1 = s[i+j];
                char c2 = sub[j];

                if(c2 != c1 && !mp[c2].count(c1)){
                    found = false;
                    break;
                }
            }
            if(found) return true;
        }
        return false;
    }
};