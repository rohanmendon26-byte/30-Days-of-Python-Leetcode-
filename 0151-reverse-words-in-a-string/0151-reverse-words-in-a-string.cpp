class Solution {
public:
    string reverseWords(string s) {
        string result="";
        int i=s.size()-1;
        while(i>=0){
            while(i>=0 && s[i]==' ')
               i--;
            if(i<0)
               break;
            
            int end=i;

            while(i>=0 && s[i]!=' ')
               i--;
            if(!result.empty())
               result+=" ";
            
            string words=s.substr(i+1,end-i);
            result+=words;
        }

        return result;
        
    }
};