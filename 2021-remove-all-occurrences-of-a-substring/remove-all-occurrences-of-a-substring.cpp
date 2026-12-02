class Solution {
public:
    string removeOccurrences(string s, string part) {
        int end = part.length();
        int start;

        while(s.length() > 0 && s.find(part) <= s.length()) {
            start = s.find(part);
            s.erase(start , end);
        } 

        return s;       
       
    }
};