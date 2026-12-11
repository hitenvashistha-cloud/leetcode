class Solution {
public:
    int secondHighest(string s) {
        int l = INT_MIN;
        int sl = INT_MIN;
        for(char ch : s){
            if(isdigit(ch)){
                int num = ch  - '0';
                if(num > l && num > sl){   
                    sl = l;
                    l = num;
                }else if(l > num && num > sl){
                    sl = num;
                }
            }
        }
        if(sl == INT_MIN ) return -1;
        return sl;
    }
};