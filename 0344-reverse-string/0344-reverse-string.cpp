class Solution {
public:
    void reverse(vector<char>&s){
        stack<char>temp;
        for(char ch: s){
            temp.push(ch);
        }
        for(int i=0;i<s.size();i++){
            s[i]=temp.top();
            temp.pop();
        }        
    }
    void reverseString(vector<char>& s) {
            reverse(s);
            
    }
};