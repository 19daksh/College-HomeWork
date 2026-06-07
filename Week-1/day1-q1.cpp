#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> twoSum(vector<int> nums, int target) {
    sort(nums.begin(), nums.end());

    int i = 0;
    int j = nums.size() - 1;

    while (i < j) {
        int sum = nums[i] + nums[j];

        if (sum == target) {
            return {i, j};
        }
        else if (sum > target) {
            j--;
        }
        else {
            i++;
        }
    }

    return {};
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = twoSum(nums, target);

    if (!ans.empty()) {
        cout << "Indices: " << ans[0] << " " << ans[1] << endl;
    }
    else {
        cout << "No pair found" << endl;
    }

    return 0;
}