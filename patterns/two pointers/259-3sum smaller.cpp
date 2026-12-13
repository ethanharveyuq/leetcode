#include "/Users/ethanharvey/Desktop/Projects/leetcode/include/header.hpp"
#include <string>

int solution(vector<int>& nums, int target) {
    int sol = 0;
    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size(); i++) {
        int j = i + 1;
        int k = nums.size() - 1;
        while (j < k) {
            int result = nums[i] + nums[j] + nums[k];
            if (result < target) {
                sol++;
                j++;
            } else {
                k--;
            }
        }
    }

    return sol;
}



int main(int argc, char *argv[]) {
    if (argc < 4) {
        std::cerr << "Incorrect number of arguments." << '\n';
        return 1;
    }
    
    int target = stoi(argv[1]);
    std::cout << "Target: " << target << '\n';
    int n = stoi(argv[2]);

    std::cout << "Nums: [";
    vector<int> nums;
    for (int i = 3; i < n + 3; i++) {
        int num = stoi(argv[i]);
        nums.push_back(num);
        std::cout << num << ((i == n+2) ? "" : ", ");
    }
    std::cout << "]" << '\n';

    std::cout << solution(nums, target) << '\n';

    return 0;
}