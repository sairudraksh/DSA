class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int j=0;
        unordered_map<char,int>map;
        int n=s.length();
        int maxlen=0;
        while(j<n){
            map[s[j]]++;
            while(i<j && map[s[j]]>1){
                map[s[i]]--;
                if(map[s[i]]==0) map.erase(s[i]);
                i++;
            }
            maxlen=max(maxlen,j-i+1);
            j++;
        }   
        return maxlen;
    }
};