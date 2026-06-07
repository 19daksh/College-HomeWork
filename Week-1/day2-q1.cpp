#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int sum = 0;
    int maxsum = INT_MIN;

    for (int i = 0; i < nums.size(); i++) {
        sum += nums[i];

        if (sum > maxsum) {
            maxsum = sum;
        }

        if (sum < 0) {
            sum = 0;
        }
    }

    return maxsum;
}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    int ans = maxSubArray(nums);

    cout << "Maximum Subarray Sum = " << ans << endl;

    return 0;
}