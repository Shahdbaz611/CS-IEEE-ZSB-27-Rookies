#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main()
{
int n;
cin>>n;
vector<long long>x(n+1);
for(int i=1;i<=n;i++){
    cin>>x[i];
}
stack<int>st;
for(int i=1;i<=n;i++){
    while(!st.empty()&&x[st.top()]>=x[i]){
        st.pop();
    }
    if (st.empty()) {
            cout << 0 << " ";
        } else {
            cout << st.top() << " ";
        }
        st.push(i);
    }

    cout << "\n";
    return 0;
}
