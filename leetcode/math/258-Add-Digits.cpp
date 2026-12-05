class Solution {
public:

    vector<int> singledigit(int n){
        vector<int> v;
        while(n>0){
            int l = n%10;
            v.push_back(l);
            n = n/10;
        }
        return v;
    }

    int addDigits(int n) {
        while(n>=10){
            vector<int> d;
            d = singledigit(n);
            int s = d.size();
            int sum = 0;
            for(int i=0;i<s;i++){
                sum += d[i];
            }
            n = sum;
        }
        return n;
    }
};