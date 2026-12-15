class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int x:stones){
            pq.push(x);
        }
        while(pq.size()!=1){
            int num=pq.top();
            pq.pop();
            int val=num-pq.top();
            pq.pop();
            pq.push(val);
        }
        if(pq.size()==0){
            return 0;
        }
        return pq.top();
    }
};