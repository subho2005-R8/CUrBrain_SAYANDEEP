#include <iostream>
#include <vector>
#include <utility>
#include <cmath>

using namespace std;

pair<int, int> findClosestTemperaturePair(const vector<int>& temps, int target) {
    int left = 0;
    int right = static_cast<int>(temps.size()) - 1;
    
    // Initialize with the outermost pair
    pair<int, int> bestPair = {temps[left], temps[right]};
    long long minDiff = abs(static_cast<long long>(temps[left]) + temps[right] - target);
    
    while (left < right) {
        long long currentSum = static_cast<long long>(temps[left]) + temps[right];
        long long currentDiff = abs(currentSum - target);
        
        // Update if a strictly closer difference is found
        if (currentDiff < minDiff) {
            minDiff = currentDiff;
            bestPair = {temps[left], temps[right]};
        }
        
        // Move pointers inward
        if (currentSum == target) {
            return bestPair;
        } else if (currentSum < target) {
            left++;
        } else {
            right--;
        }
    }
    
    return bestPair;
}

int main() {
    int n;
    cout << "Enter number of elements (N >= 2): ";
    if (!(cin >> n) || n < 2) {
        cerr << "Invalid input. Array must contain at least 2 elements.\n";
        return 1;
    }

    vector<int> temps(n);
    cout << "Enter " << n << " sorted temperatures: ";
    for (int i = 0; i < n; i++) {
        cin >> temps[i];
    }

    int target;
    cout << "Enter target optimal operating limit: ";
    cin >> target;

    pair<int, int> result = findClosestTemperaturePair(temps, target);
    cout << "Closest pair: (" << result.first << ", " << result.second << ")\n";

    return 0;
}