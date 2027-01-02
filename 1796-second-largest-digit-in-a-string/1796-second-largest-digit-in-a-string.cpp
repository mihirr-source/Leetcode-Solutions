class Solution {
public:
    int secondHighest(string s) {
        sort(s.begin(), s.end());
        int a = -1;
        int b = -1;
        for(int i = 0; i<s.size(); i++){
            int c = s[i] - '0';
            if(c > b && c<10){
                a = b;
                b = c; 
            }
        }
        return a;
    }
};