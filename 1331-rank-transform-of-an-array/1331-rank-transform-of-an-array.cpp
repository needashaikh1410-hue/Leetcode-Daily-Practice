class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        set<int> s(arr.begin(),arr.end());
        unordered_map<int,int> mpp;
        int rank=1;
        for(int x: s){
            mpp[x]=rank++;
        }
        vector <int> ans;
        for(int x: arr){
            ans.push_back(mpp[x]);
        }
        return ans;
    }
};