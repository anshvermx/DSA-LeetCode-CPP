class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(m>n){
            return"";
        }
        vector<int> freq(128,0);
        for(int i =0;i<m;i++){
            freq[t[i]]++;
        }
        int left = 0;
        int count = 0;
        int minLength = INT_MAX;
        int start = 0;
        for(int right = 0;right<n;right++){
            if(freq[s[right]]>0){
                count++;
            }
            freq[s[right]]--;
            while(count==m){
                if(right-left+1<minLength){
                    minLength=right-left+1;
                    start=left;
                }
                freq[s[left]]++;
                if(freq[s[left]]>0){
                    count--;
                }
                left++;
            }
        }
        if(minLength ==INT_MAX){
            return "";
        }
        return s.substr(start,minLength);
    }
};
