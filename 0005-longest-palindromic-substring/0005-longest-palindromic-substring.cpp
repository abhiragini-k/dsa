class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.length();
        int maxlen=1;
        int start=0;
        for(int i=0;i<n;i++){
            //odd length
            int left=i , right=i;
            while(left>=0&&right<n && s[left]==s[right]){
                if(right-left+1>maxlen){
                    start=left;
                    maxlen=right-left+1;
                }
                right++;
                left--;
            }
            //even length
            left=i , right=i+1;
            while(left>=0&&right<n && s[left]==s[right]){
                if(right-left+1>maxlen){
                    start=left;
                    maxlen=right-left+1;
                }
                right++;
                left--;
            }
        }

        return s.substr(start,maxlen);
    }
};