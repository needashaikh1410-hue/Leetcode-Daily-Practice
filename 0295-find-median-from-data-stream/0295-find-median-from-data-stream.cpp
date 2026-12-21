class MedianFinder {
public:
    priority_queue<int> mx;
    priority_queue<int,vector<int>,greater<int>> mn;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(mx.empty() || num<=mx.top()){
            mx.push(num);
        }
        else{
            mn.push(num);
        }
        if(mn.size()>mx.size()){
            mx.push(mn.top());
            mn.pop();
        }
        else if(mx.size()>mn.size()+1){
            mn.push(mx.top());
            mx.pop();
        }
    }
    
    double findMedian() {
        if(mn.size()==mx.size()){ return (mn.top()+mx.top())/2.0;}
        return (double) mx.top();
    }
};