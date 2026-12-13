class Solution {
public:
    string replaceDigits(string s) {
        string chum="";
        for(int i=0;i<s.size();i++){
            if(i%2==0){ 
                chum+=s[i];
            }         
            else{
                int k=s[i-1]-'a';
                k=k+(s[i]-'0');
                chum+=(k+'a');
            }
        }
      return chum;
    }
};