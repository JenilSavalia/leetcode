class Solution {
public:
    bool isPalindrome(string s) {

        string check = "";


        for(char c : s){
            if((c >= 'A' && c<='Z') || (c >= 'a' && c<='z') || (int(c) >= 48 && int(c) <= 57)){
                check += tolower(c);
            }
        }
        int left = 0;
        int right = check.length()-1;



        while (left < right) {
            if(check[left] != check[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};