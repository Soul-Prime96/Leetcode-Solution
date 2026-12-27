class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        priority_queue<pair<int,char>>pq;
        for(auto x : s){
            mp[x]++;
        }
        for(auto x : mp){
            pq.push({x.second,x.first});
        }

        string ans="";
        while(!pq.empty()){
            pair<int,char>temp=pq.top();
            ans += string(temp.first, temp.second);
            pq.pop();
        }
        return ans;
    }
};