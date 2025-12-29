#include <iostream>  
#include <cstring>  

using namespace std;  

// 哈夫曼树节点  
struct HTNode {  
    char data;       // 存储的字符  
    int weight;      // 对应的频率  
    HTNode* left;    // 指向左子树的指针  
    HTNode* right;   // 指向右子树的指针  
};  

// 哈夫曼树节点数组的最大数量  
const int MAX_NODES = 256; // 假设字符集为 ASCII  

// 创建哈夫曼树  
void createHuffmanTree(HTNode* nodes[], int size) {  
    for (int i = 0; i < size - 1; ++i) {  
        // 找到权重最小的两个节点  
        int min1 = -1, min2 = -1;  
        for (int j = 0; j < size; ++j) {  
            if (nodes[j] != nullptr) {  
                if (min1 == -1 || nodes[j]->weight < nodes[min1]->weight) {  
                    min2 = min1;  
                    min1 = j;  
                } else if (min2 == -1 || nodes[j]->weight < nodes[min2]->weight) {  
                    min2 = j;  
                }  
            }  
        }  

        // 创建新节点  
        HTNode* newNode = new HTNode();  
        newNode->data = '\0'; // 非叶子节点没有实际字符  
        newNode->weight = nodes[min1]->weight + nodes[min2]->weight;  
        newNode->left = nodes[min1];  
        newNode->right = nodes[min2];  

        // 将新节点放入数组  
        nodes[min1] = newNode;  
        nodes[min2] = nullptr; // 将已使用的节点置为空  
    }  
}  

// 生成哈夫曼编码  
void generateHuffmanCodes(HTNode* root, const char* code, char codes[MAX_NODES][MAX_NODES], int& index) {  
    if (!root) return;  

    if (!root->left && !root->right) { // 如果是叶子节点  
        strcpy(codes[root->data], code); // 存储字符对应的编码  
        return;  
    }  

    // 继续生成编码  
    generateHuffmanCodes(root->left, strcat(strdup(code), "0"), codes, index); // 左子树编码  
    generateHuffmanCodes(root->right, strcat(strdup(code), "1"), codes, index); // 右子树编码  
}  

// 解密字符串  
void decrypt(const char* encrypted, char codes[MAX_NODES][MAX_NODES], char* decrypted) {  
    char currentCode[MAX_NODES];  
    int index = 0;  

    for (int i = 0; encrypted[i] != '\0'; ++i) {  
        currentCode[index++] = encrypted[i];  
        currentCode[index] = '\0'; // 终止字符串  

        // 检查当前编码是否在哈夫曼编码中  
        for (int j = 0; j < MAX_NODES; ++j) {  
            if (strcmp(currentCode, codes[j]) == 0) {  
                decrypted[strlen(decrypted)] = j; // 找到完整编码时解码  
                decrypted[strlen(decrypted) + 1] = '\0'; // 终止字符串  
                currentCode[0] = '\0'; // 清空当前编码  
                index = 0; // 重置索引  
                break;  
            }  
        }  
    }  
}  

int main() {  
    const char* input = "abacababeaeceabadabe";  
    int frequency[MAX_NODES] = {0}; // 字符频率  
    HTNode* nodes[MAX_NODES] = {nullptr}; // 哈夫曼树节点数组  

    // 计算字符频率  
    for (const char* ch = input; *ch != '\0'; ++ch) {  
        frequency[(unsigned char)*ch]++;  
    }  

    // 创建哈夫曼树节点  
    for (int i = 0; i < MAX_NODES; ++i) {  
        if (frequency[i] > 0) {  
            nodes[i] = new HTNode();  
            nodes[i]->data = (char)i;  
            nodes[i]->weight = frequency[i];  
            nodes[i]->left = nullptr;  
            nodes[i]->right = nullptr;  
        }  
    }  

    // 建立哈夫曼树  
    createHuffmanTree(nodes, MAX_NODES);  

    // 生成哈夫曼编码  
    char codes[MAX_NODES][MAX_NODES] = {""}; // 存储哈夫曼编码  
    int index = 0;  
    generateHuffmanCodes(nodes[0], "", codes, index); // 从根节点开始生成编码  

    // 生成密文  
    char encrypted[MAX_NODES * 2] = ""; // 假设密文不会超过原始字符串的两倍  
    for (const char* ch = input; *ch != '\0'; ++ch) {  
        strcat(encrypted, codes[(unsigned char)*ch]); // 根据编码生成密文  
    }  

    // 解密  
    char decrypted[MAX_NODES] = ""; // 存储解密后的字符串  
    decrypt(encrypted, codes, decrypted); // 解密过程  

    // 输出结果  
    cout << "输入字符串: " << input << endl;  
    cout << "密文字符串: " << encrypted << endl;  
    cout << "还原的明文字符串: " << decrypted << endl;  

    // 释放内存  
    for (int i = 0; i < MAX_NODES; ++i) {  
        delete nodes[i]; // 释放哈夫曼树节点  
    }  

    return 0;  
}
