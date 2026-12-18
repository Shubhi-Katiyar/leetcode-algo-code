class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        vector<int>vec=stones;
        while(vec.size()>1){
            sort(vec.rbegin(),vec.rend());
            int num1=vec[0];
            int num2=vec[1];
            if(num1!=num2){
                vec.push_back(num1-num2);
            }
            vec.erase(vec.begin());
            vec.erase(vec.begin());
        }
        if(vec.size()==0){
            return 0;
        }
        return vec[0];
    }
};