class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;
        for(const string &s : arr){
            mp[s]++;
        }
        int a = 0;
        for(const auto &l : arr){
            if(mp[l] == 1){
                a++;
            }
            if(a==k){
                return l;
            }
        }
        return "";
        
    }
};