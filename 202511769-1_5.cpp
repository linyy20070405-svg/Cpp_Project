#include <iostream>
using namespace std;
int main(){
    int sum = 0;
    int sum1 = 0;
    int a = 0;
    cout<<"please enter an integer no greater than 1:";
    cin>>a;
    if(a < 1){
        cout<<"invalid input,please enter an integer no greater than 1!"<<endl;
    }
    else{
        for(int i = 1; i <= a; i++){
        for(int k = 1; k <= i; ++k){
            sum1 += k;
        }
        sum += sum1;
        sum1 = 0;
    }
    cout<<sum<<endl;
    }
    return 0;
}