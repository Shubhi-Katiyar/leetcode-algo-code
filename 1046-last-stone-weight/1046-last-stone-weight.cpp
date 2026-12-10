class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int x:stones){
            pq.push(x);
        }
        while(pq.size()>1){
            int num1=pq.top();
            pq.pop();
            int num2=pq.top();
            pq.pop();
            int weight=num1-num2;
            if(weight){
                pq.push(weight);
            }
        }
        if(pq.empty()){
            return 0;
        }
        return pq.top();

    }
};