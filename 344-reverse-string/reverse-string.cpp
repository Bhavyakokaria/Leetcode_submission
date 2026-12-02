class Solution {
public:
    void reverseString(vector<char> &s) {
        int n = s.size();
        int start = 0, end = n -1;
    
        if(n%2 == 0){
            while(start < end){
                swap(s[start], s[end]);
                start++ ;
                end-- ;
            }
        } else{
            while(start != end) {
                swap(s[start] , s[end]);
                start++;
                end--;
            }
        }

    }
};