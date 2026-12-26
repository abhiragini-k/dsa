class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mpp;
        int n=bulbs.size();
        //for(int i=0;i<n;i++) mpp[bulbs[i]]=0;
        for(int i=0;i<n;i++){
            if(mpp[bulbs[i]]==0) mpp[bulbs[i]]=1;
            else mpp[bulbs[i]]=0;
        }
        vector<int> ans;
        for(auto it:mpp){
            if(it.second==1) ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};