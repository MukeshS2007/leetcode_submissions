class FrontMiddleBackQueue {
private:
    deque<int> left;
    deque<int> right;
    void rebalance(){
        if(left.size()>right.size()){
            right.push_front(left.back());
            left.pop_back();
        }
        else if(left.size()+1<right.size()){
            left.push_back(right.front());
            right.pop_front();
        }
    }
    int totalSize() const{
        return static_cast<int>(left.size()+right.size());
    }
public:
    FrontMiddleBackQueue() {
        
    }
    
    void pushFront(int val) {
        left.push_front(val);
        rebalance();
    }
    
    void pushMiddle(int val) {
        left.push_back(val);
        rebalance();
    }
    
    void pushBack(int val) {
        right.push_back(val);
        rebalance();
    }
    
    int popFront() {
        if(totalSize()==0) return -1;
        int val;
        if(!left.empty()){
            val=left.front();
            left.pop_front();
        }
        else{
            val=right.front();
            right.pop_front();
        }
        rebalance();
        return val;
    }
    
    int popMiddle() {
        int n=totalSize();
        if(totalSize()==0) return -1;
        int val;
        if(n%2==0){
            val=left.back();
            left.pop_back();
        }
        else{
            val=right.front();
            right.pop_front();
        }
        rebalance();
        return val;
    }
    
    int popBack() {
        if(totalSize()==0) return -1;
        int val=right.back();
        right.pop_back();
        rebalance();
        return val;
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */