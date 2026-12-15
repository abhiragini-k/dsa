class Solution {
public:
    int maxDepth(string s) {
        int maxcount=0;
        int count=0;
        for(char ch:s){
            if(ch=='('){
                count++;
                maxcount=max(maxcount,count);
            }else if(ch==')') count--;
            else continue;
        }
        return maxcount;
    }
};