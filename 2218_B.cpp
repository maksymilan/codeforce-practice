#include <iostream>
#include <vector>

class Solution {
public:
    int solve (const std::vector<int>& test) {
        int total_sum = 0;
        int max_value = INT_MIN;
        for (int i = 0; i < test.size(); ++i) {
            total_sum += test[i];
            max_value = std::max(max_value, test[i]);
        }
        return max_value - (total_sum - max_value);
    }
};

int main(){
    int T;
    std::cin >> T;
    std::vector<std::vector<int>> test_cases(T, std::vector<int>());
    for (int i = 0; i < T; ++i) {
        int v;
        for (int j = 0; j < 7; ++j) {
            std::cin >> v;
            test_cases[i].push_back(v);
        }
    }
    Solution solver;
    for (const auto& test :  test_cases) {
        int ans = solver.solve(test);
        std::cout << ans << std::endl;
    }
}