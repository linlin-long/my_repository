#include <iostream>  
#include <cstring>  
using namespace std;  

struct Book { // 关键字+结构体类名   
    char bookName[50]; // 成员变量   
    char bookAuthor[50]; // 成员变量   
    double bookPrice; // 成员变量   
	 // 默认构造函数  
	    Book() {  
	        strcpy(bookName, "");  
	        strcpy(bookAuthor, "");  
	        bookPrice = 0.0;  
	    }  
	
	    // 带参数的构造函数  
	    Book(const char bN[50], const char bA[50], double bP) {  
	        strcpy(bookName, bN);  
	        strcpy(bookAuthor, bA);  
	        bookPrice = bP;  
	    }  
    
};  

struct Bookshelf {  
    Book book[100]; // 最多存放100本书   
    int count = 0;  

	//按书名查找书籍函数(返回书籍所在位置)
	int searchBook(char bookname[50]){
		for(int i=0;i<count;i++){
			if(strcmp(book[i].bookName,bookname)==0)
				return i;//找到返回所在位置 
				
		}
		return -1;//没有找到返回-1 
	}
	
	//按书名删除书籍函数(返回删除状态)
	bool deleteBook(char bookname[50]){
		for(int i=0;i<count;i++){	
			if(strcmp(book[i].bookName,bookname)==0){
				//找到书籍采用覆盖的方法进行删除 	
				for(int j=i;j<count-1;j++){
					book[j]=book[j+1];//移动后面的书籍 
				}
				count--;//更新书籍数量 
				return true;
			}
									
		}
		return false;
	} 
	
    // 添加书籍的函数  
    void addBook(Book& newBook) {  
        if (count < 100) {  
            book[count] = newBook;  
            count++;  
        } else {  
            cout << "书架已满，无法添加更多书籍！" << endl;  
        }  
    }  

    // 显示书架上所有书籍的信息  
    void displayBooks() {  
        if (count == 0) {  
            cout << "书架上没有书籍。" << endl;  
            return;  
        }  
        for (int i = 0; i < count; i++) {  
            cout << "书名: " << book[i].bookName   
                 << ", 作者: " << book[i].bookAuthor   
                 << ", 价格: " << book[i].bookPrice << endl;  
        }  
    }  
};  

int main() {  
    Bookshelf bs;   
    cout << "请依次输入书名，作者，价格（用空格隔开），输入exit结束输入：" << endl;   

    char bookname[50], bookauthor[50];  
    double bookprice;   
    while (true) {  
        cin >> bookname;  
        if (strcmp(bookname, "exit") == 0) // 输入"exit"结束输入  
            break;  
        cin >> bookauthor >> bookprice;  

        // 创建 Book 对象并添加到书架  
        Book newBook(bookname, bookauthor, bookprice);  
        bs.addBook(newBook); // 将书籍添加到书架  
    }  

    // 显示书架上所有书籍的信息  
    bs.displayBooks();  

    return 0;  
}
