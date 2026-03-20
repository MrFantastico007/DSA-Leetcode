class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        if (digits.size() == 1) {
            if (digits.front() == 9) {
                digits.front() = 1;
                digits.push_back(0);
                return digits;
            }

            if (digits.front() == 0) {
                digits.front() = 1;
                return digits;
            }
        }
        int total=0;
        for (int i = 0; i < digits.size(); i++) {
            total = total + digits[i];
        }

        if(total == 9*digits.size()){
           int temp = digits.size();
            digits.clear();
            digits.push_back(1);
            for(auto i = 1 ; i<= temp ; i++)
            digits.push_back(0);
            return digits;
        }
        if (digits.back() != 9) {
            digits.back() = digits.back() + 1;
            return digits;
        }

        for (int i = digits.size() - 1; i >= 0; i--) {
            if (digits[i] == 9) {
                digits[i] = 0;
            }
            if (digits[i-1] != 9) {
                digits[i-1] = digits[i-1] + 1;
                break;
            }
        }

        return digits;
    }
};