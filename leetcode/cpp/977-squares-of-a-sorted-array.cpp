#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(vector<int> &nums) {
    for (int i = 0; i < nums.size(); i++) {
        nums[i] = nums[i] * nums[i];
        cout << nums[i];
    }
    sort(nums.begin(), nums.end());
    return nums;
}
int main(int argc, char *argv[]) {
    vector<int> nums = {-4, -1, 0, 3, 10};
    sortedSquares(nums);
    return 0;
}
