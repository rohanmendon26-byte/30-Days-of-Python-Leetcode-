class Solution {
public:
    string largestOddNumber(string num) {
        int ind=-1;
        for(int i=num.size();i>=0;i--){
            if((num[i]-'0')%2==1){
                ind=i;
                break;
            }
        }

        int i=0;
        while(i>=0 && num[i]=='0')
           i++;
        return num.substr(i,ind-i+1);
    }
};