#include <iostream>
#include <string>
using namespace std;

int main()
{
int a,b;
cin >>a>>b;
string s1(a,char('0'+b));
string s2(b,char('0'+a));
if(s1<s2){
    cout<<s1;
}else{
    cout<<s2;
}
    return 0;
}
