#include <iostream>
#include<string>
using namespace std;

int main(){
    string x;
    cin>>x;
      int n=0;
for(int i=1;i<x.size();i++){

    if (x[i]>='A'&& x[i]<='Z'){
        n++;
    }}
if (n == x.size() - 1) {
       for (int i = 0; i < x.size(); i++){
            if (x[i] >= 'A' && x[i] <= 'Z') {
                cout << char(x[i] + 32);
            } else {
                cout << char(x[i] - 32);
            }}
            }else {
        cout << x<< endl;


    }
    return 0;
}
