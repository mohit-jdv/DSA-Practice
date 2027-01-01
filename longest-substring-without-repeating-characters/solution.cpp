class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int max_len = 0;
        unordered_set<char> st;

        for(int j=0; j<s.length(); j++){
            while(st.find(s[j]) != st.end()){
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            max_len = max(max_len, j-i+1);
        }
        return max_len;
    }
};