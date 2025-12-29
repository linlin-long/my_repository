#include <iostream>  
#include <vector>  
#include <queue>  
#include <unordered_map>  
#include <string>  

using namespace std;  

struct HTNode {  
    char data;  
    int weight;  
    HTNode *left, *right;  
    HTNode(char d, int w) : data(d), weight(w), left(nullptr), right(nullptr) {}  
};  

struct Comp {  
    bool operator()(HTNode* a, HTNode* b) {  
        return a->weight > b->weight;  
    }  
};  

// 生成哈夫曼树并生成哈夫曼编码  
void generateHuffmanCodes(HTNode* root, const string& code, unordered_map<char, string>& huffmanCodes) {  
    if (!root) return;  

    // 如果是叶子节点，存储对应的编码  
    if (!root->left && !root->right) {  
        huffmanCodes[root->data] = code;  
        return;  
    }  

    generateHuffmanCodes(root->left, code + "0", huffmanCodes);  
    generateHuffmanCodes(root->right, code + "1", huffmanCodes);  
}  

// 解密字符串  
string decrypt(const string& encrypted, const unordered_map<char, string>& huffmanCodes) {  
    string decrypted;  
    string currentCode;  

    // 反转哈夫曼编码字典以进行解码  
    unordered_map<string, char> reverseCodes;  
    for (const auto& pair : huffmanCodes) {  
        reverseCodes[pair.second] = pair.first;  
    }  

    for (char bit : encrypted) {  
        currentCode += bit; // 逐步构建当前编码  
        if (reverseCodes.find(currentCode) != reverseCodes.end()) {  
            decrypted += reverseCodes[currentCode]; // 找到完整编码时添加到明文  
            currentCode.clear(); // 清空当前编码  
        }  
    }  

    return decrypted;  
}  

int main() {  
    string input = "abacababeaeceabadabe";  
    unordered_map<char, int> frequency;  

    // 计算字符频率  
    for (char ch : input) {  
        frequency[ch]++;  
    }  

    // 创建优先队列构建哈夫曼树  
    priority_queue<HTNode*, vector<HTNode*>, Comp> minHeap;  
    for (const auto& pair : frequency) {  
        minHeap.push(new HTNode(pair.first, pair.second));  
    }  

    // 建立哈夫曼树  
    while (minHeap.size() > 1) {  
        HTNode* left = minHeap.top(); minHeap.pop();  
        HTNode* right = minHeap.top(); minHeap.pop();  

        HTNode* newNode = new HTNode('\0', left->weight + right->weight);  
        newNode->left = left;  
        newNode->right = right;  

        minHeap.push(newNode);  
    }  

    HTNode* root = minHeap.top();  
    unordered_map<char, string> huffmanCodes;  
    generateHuffmanCodes(root, "", huffmanCodes);  

    // 生成密文  
    string encrypted;  
    for (char ch : input) {  
        encrypted += huffmanCodes[ch];  
    }  

    // 解密  
    string decrypted = decrypt(encrypted, huffmanCodes);  

    // 输出结果  
    cout << "输入字符串: " << input << endl;  
    cout << "哈夫曼编码:" << endl;  
    double averageCodeLength = 0.0;  

    for (const auto& pair : huffmanCodes) {  
        cout << pair.first << ": " << pair.second << endl;  
        averageCodeLength += pair.second.size() * frequency[pair.first]; // 计算加权码长  
    }  

    averageCodeLength /= input.size(); // 计算平均码长  
    cout << "平均码长: " << averageCodeLength << endl;  
    cout << "密文字符串: " << encrypted << endl;  
    cout << "还原的明文字符串: " << decrypted << endl;  

    return 0;  
}
