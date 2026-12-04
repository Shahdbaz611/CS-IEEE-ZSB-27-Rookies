#include <iostream>
#include<iomanip>
using namespace std;

int main()
{ int X;
double Y;
cin>>X>>Y;
 if(X%5==0 && Y>=X+0.5){
    Y=Y-(X+0.5);
    }
cout<<fixed <<setprecision(2)<<Y<<endl;

    return 0;
}
