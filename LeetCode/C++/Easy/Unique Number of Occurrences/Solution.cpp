class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int,int> mp;

        for(auto val : arr) {
            mp[val]++;
        }

        set<int> st;

        for(auto p : mp) {
            st.insert(p.second);
        }

        return st.size() == mp.size();
    }
};