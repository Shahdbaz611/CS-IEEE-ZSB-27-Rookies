#include <iostream>

using namespace std;

int main()
{
int t,a,b,c;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        a=0,b=0,c=0;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                    a=i,n/=i;
        break;
   }    } for(int i=a+1;i*i<=n;i++){
       if(n%i==0){
                b=i,n/=i;
        break;
               } } c=n;
               if(a!=0 && b!=0 && c!=0 && c>=2 && a!=b&& b!=c){
                    cout<< "YES"<<' '<<a<<' '<<b<<' '<<c<<endl;
                }else{
                cout<<"NO"<<endl;
                }
    }
    return 0;
}
