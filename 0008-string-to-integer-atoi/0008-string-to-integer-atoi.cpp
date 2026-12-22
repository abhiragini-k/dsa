class Solution {
public:
    int myAtoi(string s) {
        if(s.empty()) return 0;
        int i=0;
        int n=s.length();
        while(i<n && s[i]==' ') i++;
        if(i==n) return 0;
        int sign=1;
        if(s[i]=='-'){
            sign=-1;
            i++;
        }
        else if(s[i]=='+') i++;

        long long ans=0;

        while(i<n && isdigit(s[i])){
            int digit = s[i]-'0';
            ans=ans*10 + digit;
            if(ans*sign<INT_MIN) return INT_MIN;
            else if(ans*sign>INT_MAX) return INT_MAX;
            i++;
        }

        return sign*ans;
    }
};