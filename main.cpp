// main.cpp
#include <vector>
#include <pybind11/pybind11.h>
#include <pybind11/stl.h> // 这个头文件超级重要，它能自动转换 std::vector <-> list

// 朴素多项式乘法实现
// 输入: 系数列表, 例如 [1, 2, 3] 代表 1 + 2x + 3x^2
// 输出: 卷积后的系数列表
std::vector<long long> polymul(const std::vector<long long>& a, const std::vector<long long>& b) {
    // 结果多项式的长度是 len(a) + len(b) - 1
    std::vector<long long> result(a.size() + b.size() - 1, 0);

    // 朴素的双重循环 O(n*m)
    for (size_t i = 0; i < a.size(); i++) {
        for (size_t j = 0; j < b.size(); j++) {
            // 核心操作：系数相乘，指数相加（通过 i+j 索引体现）
            result[i + j] += a[i] * b[j];
        }
    }

    return result;
}

// pybind11 的模块定义
PYBIND11_MODULE(polymul_toy, m) {
    m.doc() = "A toy library for polynomial multiplication using C++";
    // 定义一个函数，将其绑定到模块中
    m.def("polymul", &polymul, "Multiply two polynomials");
}