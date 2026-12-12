#include <iostream>
#include<vector>
using namespace std;

int main()
{
long long n;
cin>>n;
long long total =n*(n+1)/2;
if (total%2!=0){
    cout<<"NO"<<endl;
    return 0;
}else{
cout<<"YES"<<endl;
}
long long num1=total/2;
vector<long long>set1,set2;
 for(long long i=n;i>=1;i--){
    if(i<=num1){
        set1.push_back(i);
        num1-=i;
         }else{
         set2.push_back(i);
         }}
         cout<<set1.size()<<endl;
         for(long long x:set1){
            cout<<x<<' ';
           } cout<<endl;

        cout<<set2.size()<<endl;
         for(long long x:set2){
            cout<<x<<' ';
           } cout<<endl;



    return 0;
}
