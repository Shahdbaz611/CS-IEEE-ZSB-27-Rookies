#include <iostream>

using namespace std;

int main()
{
long long N,K;
cin>>N>>K;
int digits=0;
while (N>0){
    N/=K;
digits++;
}
cout <<digits;
    return 0;
}
