#include <iostream>
#include<string>
using namespace std;

int main()
{
   int t ,n ;
   cin>>t;
   while(t--){
       int sum=0;
   cin>>n;
   string s;
   cin>> s;

   for(int i=0;i<n;i++){
     sum =sum +1;
      int count=0;

    for (int j=0 ; j<i;j++){
        if (s[i]==s[j]){
            count++;
            }
    }
    if (count ==0){
        sum++ ;
    }}
 cout << sum<<endl;
}
return 0;
}
