class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0 ;
        int ans = 0 ;
        unordered_map<char,int> mp ;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])!=mp.end() && mp[s[i]]>=left){
                left = mp[s[i]]+1 ;
            }
            mp[s[i]]= i ;
            ans = max(ans,i-left+1) ;
        }
        return ans ;
    }
};

// very simple and logical approach 
// gripping problem (core looping and common sense)