class Solution {
public:
    int splitNum(int num) {
        vector<int> res;
        while(num > 0){
            res.push_back(num % 10);
            num /= 10;
        }
        sort(res.begin(),res.end());
        int num1 = 0, num2 = 0;
        for(int i = 0; i < res.size(); i += 2){
            num1 = num1 * 10 + res[i];
        }
        for(int i = 1; i < res.size(); i += 2){
            num2 = num2 * 10 + res[i];
        }
        return num1 + num2;
    }
};