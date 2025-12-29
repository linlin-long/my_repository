#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    string res = "1"; // 初始值为 1
    int t = 0; // 进位

    for (int i = 2; i <= n; i++) { // 从 2 开始乘
        for (int j = 0; j < res.size(); j++) {
            int p = (res[j] - '0') * i + t; // 计算当前位的乘积
            res[j] = (p % 10) + '0'; // 更新当前位
            t = p / 10; // 更新进位
        }

        // 处理剩余的进位
        while (t) {
            res += (t % 10) + '0'; // 将进位添加到结果中
            t /= 10;
        }
    }

    // 反转输出结果
    reverse(res.begin(), res.end());
    cout << res << endl;

    return 0;
}
