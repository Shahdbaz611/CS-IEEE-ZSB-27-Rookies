#include <iostream>

using namespace std;

int main()
{
int n,k;
cin>>n>>k;
int a[210];
for(int i=1;i<=2*n+1;i++){
    cin>>a[i];
}
for(int i=2;i<=2*n;i+=2){
    if (k>0&&a[i]-1>a[i-1]&&a[i]-1>a[i+1]){
a[i]--;
k--;
    }
}
for(int i=1;i<=2*n+1;i++){
    cout <<a[i]<<" ";
}

    return 0;
}
