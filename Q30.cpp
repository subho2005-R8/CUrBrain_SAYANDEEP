#include <iostream>
#include <vector>
//  leetcode 977                                                              
std::vector<int> sortedSquares(const std::vector<int>& nums) {
    int n = nums.size();
    std::vector<int> result(n);

    int left = 0;
    int right = n - 1;

    // Fill result array from the last index down to 0
    for (int pos = n - 1; pos >= 0; --pos) {
        int left_sq = nums[left] * nums[left];
        int right_sq = nums[right] * nums[right];

        if (left_sq > right_sq) {
            result[pos] = left_sq;
            ++left;
        } else {
            result[pos] = right_sq;
            --right;
        }
    }

    return result;
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;

    std::vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> nums[i];
    }

    std::vector<int> ans = sortedSquares(nums);

    for (int i = 0; i < n; ++i) {
        std::cout << ans[i] << (i + 1 < n ? " " : "");
    }
    std::cout << "\n";

    return 0;
}