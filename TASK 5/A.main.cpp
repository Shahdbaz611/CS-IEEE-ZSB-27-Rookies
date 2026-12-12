#include <iostream>
#include<string>
using namespace std;

int main()
{
string y;
cin>> y;
int st=1;
int max =1;
for(int i=1;i<(int)y.size();i++){
    if(y[i]==y[i-1]){
        st++;
    }else{
    st=1;
    }
    if(st>max){
        max=st;
    }
}
cout<<max<<endl;
    return 0;
}
