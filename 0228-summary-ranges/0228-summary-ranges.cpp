class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> result;

        if (nums.empty()) return result; // Если массив пустой, возвращаем пустой результат

        int l = 0; // Начальный индекс текущего диапазона

        for (int r = 1; r <= nums.size(); ++r) {
            // Условие: либо конец массива, либо разрыв в последовательности
            if (r == nums.size() || nums[r - 1] + 1 != nums[r]) {
                if (l == r - 1) {
                    // Если диапазон состоит из одного числа
                    result.push_back(std::to_string(nums[l]));
                } else {
                    // Если диапазон состоит из нескольких чисел
                    result.push_back(std::to_string(nums[l]) + "->" + std::to_string(nums[r - 1]));
                }
                l = r;
            }
        }

        return result;
    }
};