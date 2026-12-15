class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int grpsiz) {
         if(hand.size()%grpsiz!=0){
        return false;
        }
        map<int,int> freq;

        for(int x: hand){
            freq[x]++ ;
        }

        for(auto & [card,cnt] : freq ){
            if(cnt>0){
                for(int i=1;i<grpsiz;i++){
                    if(freq[card+i] < cnt){return false;}
                    freq[card+i]-=cnt;
                }

            }
        }
        return true;

    }
};