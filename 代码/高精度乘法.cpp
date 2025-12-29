#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

// 高精度乘法函数
string multiply(string num1, string num2) {
    // 处理特殊情况：如果有一个数为 0，直接返回 0
    if (num1 == "0" || num2 == "0") {
        return "0";
    }

    // 反转字符串，方便从低位到高位计算
    reverse(num1.begin(), num1.end());
    reverse(num2.begin(), num2.end());

    // 初始化结果数组
    int len1 = num1.size();
    int len2 = num2.size();
    vector<int> result(len1 + len2, 0); // 结果的最大长度为 len1 + len2

    // 逐位相乘
    for (int i = 0; i < len1; i++) {
        for (int j = 0; j < len2; j++) {
            // 计算乘积并累加到 result 的对应位置
            result[i + j] += (num1[i] - '0') * (num2[j] - '0');
        }
    }

    // 处理进位
    for (int i = 0; i < result.size() - 1; i++) {
        if (result[i] >= 10) {
            result[i + 1] += result[i] / 10; // 进位
            result[i] %= 10; // 保留个位
        }
    }

    // 去掉前导零
    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }

    // 将结果转换为字符串
    string res;
    for (int i = result.size() - 1; i >= 0; i--) {
        res += (result[i] + '0');
    }

    return res;
}

int main() {
    string num1, num2;
    cin >> num1 >> num2;

    string result = multiply(num1, num2);
    cout << result << endl;

    return 0;
}
