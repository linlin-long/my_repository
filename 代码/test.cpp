#include <iostream>
#include <stack>
using namespace std;

// 十进制转八进制函数
string decimalToOctal(int decimal) {
    if (decimal == 0) return "0";
    
    stack<int> remainderStack;
    bool isNegative = false;
    
    // 处理负数
    if (decimal < 0) {
        isNegative = true;
        decimal = -decimal;
    }
    
    // 转换过程
    while (decimal > 0) {
        int remainder = decimal % 8;
        remainderStack.push(remainder);
        decimal /= 8;
    }
    
    // 构建结果字符串
    string octal;
    if (isNegative) {
        octal += "-";
    }
    
    while (!remainderStack.empty()) {
        octal += to_string(remainderStack.top());
        remainderStack.pop();
    }
    
    return octal;
}

int main() {
   int decimal;
       
       // 持续读取直到输入结束
       while (cin >> decimal) {
           string octal = decimalToOctal(decimal);
           cout << octal << endl;
       }
       
       return 0;
}
