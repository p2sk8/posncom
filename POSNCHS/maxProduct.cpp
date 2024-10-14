#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;    
    vector<int> nums(n, 0);

    for (int i=0; i<n; i++) cin >> nums[i];
    sort(nums.begin(), nums.end());

    long long maxProduct = INT_MIN; 

    long long product = 1; 
    for (int i=n-1; i>=n-3; i--) {
        product *= nums[i];
    }
    maxProduct = max(maxProduct, product) ;

    product = 1; 
    for (int i=0; i<2; i++) {
        product *= nums[i];
    }
    product *= nums[n - 1];
    maxProduct = max(maxProduct, product) ;

    cout << maxProduct << "\n";

    return 0;
}