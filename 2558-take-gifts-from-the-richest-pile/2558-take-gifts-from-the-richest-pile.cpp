class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        vector<int>vec=gifts;
        while(k--){
            sort(vec.rbegin(),vec.rend());
            int num=vec[0];
            int val=sqrt(num);
            vec.push_back(val);
            vec.erase(vec.begin());
        }
        long long sum=0;
        for(int x:vec){
            sum+=x;
        }
        return sum;
    }
};