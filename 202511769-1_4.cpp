#include <iostream>
using namespace std;
int max(int x,int y,int z)
{
    int m;
    if(x > y && x > z) m = x;
    else if(y > x && y > z) m = y;
    else m = z;
    return( m );
}
int main()
{
    int a,b,c,m;
    cout<<"please enter 3 integers no greater than 1000:";
    cin>>a>>b>>c;
    if(a <= 1000 && b <= 1000 && c <= 1000){
        int m = max(a,b,c);
        cout<<m<<endl;
    }
    else cout<<"invalid input,please enter 3 integers no greater than 1000!";
return 0;
}
