#include <iostream>
#include <vector>
class Solution {
    public:
        std::vector<int> solve(int n) {
            std::vector<int> ans;
            ans.reserve(n);
            for (int i = 1; i <= n; ++i) {
                ans.push_back(i);
                ans.push_back(n + i * 2 - 1);
                ans.push_back(n + i * 2);
            }
            return ans;
        }// solve a test vase
};

int main() {
    // 输入格式，t个测试样例，每个测试样例一个数字n
    int T = 0;
    int n = 0;
    std::cin >> T;
    std::vector<int> test_cases;
    test_cases.reserve(T);
    while (T--) {
        std::cin >> n;
        test_cases.push_back(n);
    }
    Solution solver;
    for (const auto& n : test_cases) {
        std::vector<int> test_result = solver.solve(n);
        for (int i = 0; i < test_result.size(); ++i) {
            if (i == 0)
                std::cout << test_result[i];
            else std::cout << " " << test_result[i];
        }
        std::cout << std::endl;
    }
    return 0;
}

// 最大和最小的数字无论如何都不可能是中位数
// 要让中位数的和尽量大

// 1 2 3 4 5 6 -> 将第二段的最小值换到第一段当中，第一段的最大值就能充当中位数，而第二段的中位数不变，得到最大的结果
// 1 4 3 2 5 6 
// 递推上述结论
// 当测试样例为n，有n个三元组，将后一个三元组的最小的数字替换到前一个三元组当中，换到第一个三元组时， 将第一个三元组中最小的数字放回最后一个三元组
// 那么每一组的数字就是：3, 6, 9, ..., 3(n - 1), 3n - 1
// n == 1: 2
// n == 2: 3 + 5
// n == 3: 4 + 6 + 8
// 4 2 3 7 5 6 1 8 9 
// 1 4 5 2 6 7 3 8 9
// 1 5 6 2 7 8 3 9 10 4 11 12
// (0, 3n) -> (n + 1, n + 3, n + 5, n + 7 , 3n -1)
// (n + 1 + 3n - 1) * (n) / 2 == 2n^2
