#include <iostream>
#include<math.h>
using namespace std;
void NUM (double H,double A){
if (A>=H){
    cout <<"1"<<endl;
}else{
cout<<ceil(H/A);
}


}
int main()
{
    int H,A;
cin>>H>>A;

 NUM(H,A);
    return 0;
}
