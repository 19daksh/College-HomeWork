#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n);

    int left = 0;
    int right = n - 1;
    int index = n - 1;

    while (left <= right) {
        int leftSquare = nums[left] * nums[left];
        int rightSquare = nums[right] * nums[right];

        if (leftSquare > rightSquare) {
            ans[index] = leftSquare;
            left++;
        } else {
            ans[index] = rightSquare;
            right--;
        }

        index--;
    }

    return ans;
}

int main() {
    vector<int> nums = {-4, -1, 0, 3, 10};

    vector<int> result = sortedSquares(nums);

    cout << "Sorted Squares: ";
    for (int num : result) {
        cout << num << " ";
    }

    return 0;
}