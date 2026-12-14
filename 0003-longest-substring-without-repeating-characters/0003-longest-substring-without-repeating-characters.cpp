class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int len=0;
        int maxlen=0;
        for(int i=0;i<s.size();i++){
            vector<int>hash(256,0);
            for(int j=i;j<s.size();j++){
                if(hash[s[j]]==1)
                break;
                hash[s[j]]=1;
                len=j-i+1;
                maxlen=max(maxlen,len);
            }
        }
        return maxlen;
    }
};