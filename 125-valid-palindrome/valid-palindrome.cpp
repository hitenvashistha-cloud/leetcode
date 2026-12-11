class Solution {
public:
bool check(string s){
    int i = 0 ;
    int j = s.size()-1;
    while(i < j){
        if(s[i] != s[j]){
            return false;
        }
        i++;
        j--;
    }
    return true;
}
    bool isPalindrome(string s) {
        if(s.empty()) return true;
        string ans = "";
        for(char ch : s){
            if(isspace(ch) || !isalnum(ch)){
                continue;
            }else{
                ans += tolower(ch);
            }
        }
        bool res = check(ans);
        return res;
    }
};