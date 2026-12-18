class Solution {
public:
    string frequencySort(string s) {
        priority_queue<pair<int,char>>pq;
        unordered_map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        for(auto &it:mp){
            pq.push({it.second,it.first});
        }
        string str="";
        while(!pq.empty()){
            int num=pq.top().first;
            while(num--){
            str.push_back(pq.top().second);
            }
            pq.pop();
        }
        return str;
    }
};