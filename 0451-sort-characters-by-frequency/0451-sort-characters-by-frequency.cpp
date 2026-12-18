class Solution {
public:
    string frequencySort(string s) {
        vector<pair<int,char>>vec;
        unordered_map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        for(auto & it:mp){
            vec.push_back({it.second,it.first});
        }
        sort(vec.rbegin(),vec.rend());
        string str="";
        for(int i=0;i<vec.size();i++){
            int num=vec[i].first;
            while(num--){
             str.push_back(vec[i].second);
            }
        }
        return str;

    }
};