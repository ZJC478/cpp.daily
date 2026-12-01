#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<double> data;
    double x;
    std::cout << "输入测量数据（空格或回车分隔，Ctrl+Z 结束）：\n";
    while (std::cin >> x) data.push_back(x);

    if (data.size() < 2) {
        std::cout << "数据太少，至少需要 2 个值。\n";
        return 1;
    }

    double n = static_cast<double>(data.size());
    double sum = std::accumulate(data.begin(), data.end(), 0.0);
    double mean = sum / n;

    // 标准差：先求每个偏差的平方和，再开方
    double sq = 0.0;
    for (double v : data) sq += (v - mean) * (v - mean);
    double sd = std::sqrt(sq / (n - 1));       // 样本标准差（除以 n-1）

    auto [mn, mx] = std::minmax_element(data.begin(), data.end());

    std::cout << std::fixed << std::setprecision(4)
        << "个数   : " << data.size() << '\n'
        << "均值   : " << mean << '\n'
        << "标准差 : " << sd << '\n'
        << "最小   : " << *mn << '\n'
        << "最大   : " << *mx << '\n';
    return 0;
}
