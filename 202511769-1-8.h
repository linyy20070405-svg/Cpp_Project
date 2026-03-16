#include <iostream>
#include <iomanip>
using namespace std;
int main(){
double e = 1.0;
double a = 1.0;
for (int b = 1; a >= 1e-6; b++){
    a /= b;
    e += a;
}
cout<<"e="<<fixed<<setprecision(7)<<e<<endl;
return 0;
}