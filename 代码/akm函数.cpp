#include <iostream>
using namespace std;
int main()
{
  int N;
  cin>>N;
  for(int i=1;i<=N;i++){
    bool flag=true;
    string str;
    str=to_string(i);
    for(size_t j=1;j<=str.size();j++){
      if(str[j-1]=='0') break;
      if(j%2==0){//Å¼Êý
          if((str[j-1]-'0')%2!=0){
            flag=false;
           break;
          }
      }else{//ÆæÊý
        if((str[j-1]-'0')%2==0){
            flag=false;
            break;
          }
      }
     
    }
     if(flag){
        cout<<str<<endl;
      }
  }
  return 0;
}
