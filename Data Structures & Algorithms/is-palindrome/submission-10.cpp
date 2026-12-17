class Solution {
public:
    bool isPalindrome(string s) {
        string temp="";
        for(char c:s){
            if(isalnum(c)!= 0 && c!=' '){
                temp+=tolower(c);
            }
        }
        int j=temp.length()-1;
        int i=0;
        cout<<temp;
        while(i<j){
            if(temp[i]!=temp[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
