class Solution {
public:
    int beautySum(string s) {
        int n = s.size() ;
        int ans = 0 ;
        for(int i=0;i<n;i++){
            vector<int>freq(26,0) ;
            for(int j=i;j<n;j++){
                freq[s[j]-'a']++ ;
                int maxi = 0 ;
                int mini = INT_MAX ;

                for(int k=0;k<26;k++){
                    if(freq[k]>0){ //we dont need to check for the elements that are not present in the array till now
                        maxi = max(maxi,freq[k]);
                        mini = min(mini,freq[k]);
                    }
                }
                ans+= maxi-mini ;
            }
        }
        return ans ;
    }
};
//good and logical problem