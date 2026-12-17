class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
          vector<pair<int,int>>vec;
          for(int val:arr){
            vec.push_back({abs(val-x),val});
          }
          sort(vec.begin(),vec.end());
          int i=0;
           vector<int>ans;
          while(k--){
            ans.push_back(vec[i].second);
            i++;
          }
          sort(ans.begin(),ans.end());
          return ans;
    }
};