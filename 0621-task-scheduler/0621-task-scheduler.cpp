class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26]={0};
        for(char c:tasks){
            freq[c-'A']++;
        }
        int maxfreq=0;
        for(int i:freq){
            maxfreq=max(maxfreq,i);
        }
        int maxcnt=0;
        for(int i:freq){
            if(i==maxfreq){
                maxcnt++;
            }
        }
        int ans=max((int)tasks.size(),(maxfreq-1)*(n+1)+maxcnt);
        return ans;
    }
};