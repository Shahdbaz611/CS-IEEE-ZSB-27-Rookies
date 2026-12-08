#include <iostream>

using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        int sum =0;
        cin>>n;
        if (n%2!=0){
        cout <<0<<endl ;
    }else{
int sum =(n/4)+1;
cout <<sum <<endl;
    }

}

    return 0;
}
