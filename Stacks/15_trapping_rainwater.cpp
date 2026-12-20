//leetcode: 42. Trapping rainwater

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int trap(vector<int>& height) {
    int left = 0;
    int right = height.size() - 1;

    int leftMax = height[left];
    int rightMax = height[right];

    int water = 0;

    while(left < right) {
        if(leftMax < rightMax) {
            left++;

            leftMax = max(leftMax, height[left]);

            water += leftMax - height[left];
        }
        else {
            right--;

            rightMax = max(rightMax, height[right]);

            water += rightMax - height[right];
        }
    }

    return water;
}

int main() {
    int n;

    cout << "Enter number of buildings: ";
    cin >> n;

    vector<int> height(n);

    cout << "Enter building heights: ";
    for(int i = 0; i < n; i++) {
        cin >> height[i];
    }

    cout << "Trapped Rain Water: " << trap(height) << endl;

    return 0;
}
