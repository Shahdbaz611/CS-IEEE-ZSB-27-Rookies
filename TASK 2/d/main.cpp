#include <iostream>

using namespace std;

int main()
{
    int N;
    cin>>N;
   int x[35][35];
    for(int i=0;i<N;i++){
        for(int j=0;j<=i;j++){

            if(j==0 || j==i ){
                x [i][j]=1;

            }else{
            x[i][j]=x[i-1][j-1]+x[i-1][j];
            }
            if (j>0){
                cout<<' ';
                }
            cout<<x[i][j];
        }

cout<<'\n';
    }

    return 0;
}
