#include <iostream>

using namespace std;

int main()
{
   int n,x;
   cin>>n;
   while (n--){
        int m =0;
        cin>>x;
   for(int i=1;i*i<=x;i++){
        if(x%i==0){
    if(i*i==x){
    m+=1;
      } else{
     m+=2;
      }
   }}
   cout<< m <<endl;
}
    return 0;
}
