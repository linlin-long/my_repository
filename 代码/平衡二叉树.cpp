#include <iostream>  
#include <queue>  
#include <unordered_map>  
#include <string>  

using namespace std;  

// 哈夫曼树节点  
struct HTNode {  
    char data;       // 存储的字符  
    int weight;      // 对应的频率  
    HTNode* left;    // 指向左子树的指针  
    HTNode* right;   // 指向右子树的指针  
};  

// 定义比较器  
struct Comp {  
    bool operator()(HTNode* a, HTNode* b) {  
        return a->weight > b->weight; // 用于优先队列的比较，按权重从小到大排序  
    }  
};  

// 生成哈夫曼编码  
void generateHuffmanCodes(HTNode* root, const string& code, unordered_map<char, string>& huffmanCodes) {  
    if (!root) return;  

    if (!root->left && !root->right) { // 如果是叶子节点  
        huffmanCodes[root->data] = code; // 存储字符对应的编码  
        return;  
    }  

    generateHuffmanCodes(root->left, code + "0", huffmanCodes); // 左子树编码  
    generateHuffmanCodes(root->right, code + "1", huffmanCodes); // 右子树编码  
}  

// 解密字符串  
string decrypt(const string& encrypted, const unordered_map<char, string>& huffmanCodes) {  
    string decrypted;  
    string currentCode;  
    
    // 反转哈夫曼编码字典  
    unordered_map<string, char> reverseCodes;  
    for (const auto& pair : huffmanCodes) {  
        reverseCodes[pair.second] = pair.first;  
    }  

    for (char bit : encrypted) {  
        currentCode += bit; // 构建当前编码  
        if (reverseCodes.find(currentCode) != reverseCodes.end()) {  
            decrypted += reverseCodes[currentCode]; // 找到完整编码时解码  
            currentCode.clear(); // 清空当前编码  
        }  
    }  

    return decrypted;  
}  

// 主函数  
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
        HTNode* node = new HTNode; // 创建新节点  
        node->data = pair.first;    // 赋值字符  
        node->weight = pair.second;  // 赋值频率  
        node->left = nullptr;       // 初始化为空指针  
        node->right = nullptr;      // 初始化为空指针  
        minHeap.push(node);        
    }  

    // 建立哈夫曼树  
    while (minHeap.size() > 1) {  
        HTNode* left = minHeap.top(); minHeap.pop();  
        HTNode* right = minHeap.top(); minHeap.pop();  

        HTNode* newNode = new HTNode; // 创建新节点  
        newNode->data = '\0';  
        newNode->weight = left->weight + right->weight; // 计算新权重  
        newNode->left = left;  // 设置左子树  
        newNode->right = right; // 设置右子树  

        minHeap.push(newNode); 
    }  

    HTNode* root = minHeap.top(); 

    unordered_map<char, string> huffmanCodes;  
    generateHuffmanCodes(root, "", huffmanCodes); // 生成哈夫曼编码  

    // 生成密文  
    string encrypted;  
    for (char ch : input) {  
        encrypted += huffmanCodes[ch]; // 根据编码生成密文  
    }  

    // 解密  
    string decrypted = decrypt(encrypted, huffmanCodes); // 解密过程  

    // 输出结果  
    cout << "输入字符串: " << input << endl;  
    cout << "哈夫曼编码:" << endl;  
    double averageCodeLength = 0.0;  

    for (const auto& pair : huffmanCodes) {  
        cout << pair.first << ": " << pair.second << endl;  
        averageCodeLength += pair.second.size() * frequency[pair.first]; 
    }  

    averageCodeLength /= input.size();  
    cout << "平均码长: " << averageCodeLength << endl;  
    cout << "密文字符串: " << encrypted << endl;  
    cout << "还原的明文字符串: " << decrypted << endl;  

    return 0;  
}
