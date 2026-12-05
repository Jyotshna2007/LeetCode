class Solution {
public:
    bool isconsecutive(char a,char b){
        int diff=abs(a-b);
        return diff==1 || diff==25;
    }
    string resultingString(string s) {
        string j="";
        for(char c:s){
            if(!j.empty()&& isconsecutive(j.back(),c)){
                j.pop_back();
            }
            else j.push_back(c);
        }
        return j;
    }
};