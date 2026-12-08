class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> mp;

        for(int i=0;i<s.size();i++)
        {
            mp[s[i]]++;
        }
        int length=0;
        int oddcount=0;

        for(auto x:mp)
        {
            if(x.second%2!=0)
            oddcount=1;
            length+=(x.second/2)*2;
        }
        if(oddcount)
        length+=1;

        return length;

        
    }
};