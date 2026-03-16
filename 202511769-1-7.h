#include <iostream>
using namespace std;
int main(){
    int I, c;
    float bonus = 0;
    cout<<"please input the profit:";
    cin>>I;
    c = I / 100000;
    if (I < 0){
        cout<<"Error: Incrrect amount."<<endl;
    }
    else {
         switch (c)
    {
    case 10:bonus = (I - 1000000) * 0.01; I = 900000;
    case 9:
    case 8:
    case 7:
    case 6:bonus += (I - 600000) * 0.015; I = 600000;
    case 5:
    case 4:bonus += (I - 400000) * 0.03; I = 400000;
    case 3:
    case 2:bonus += (I - 200000) * 0.05; I = 200000;
    case 1:bonus += (I - 100000) * 0.075; I = 100000;
    case 0:bonus += I * 0.1;break;
    default:bonus = (I - 1000000) * 0.01 + 400000 * 0.015 + 
    200000 * 0.03 + 200000 * 0.05 + 100000 * 0.075 + 100000 * 0.1;
        break;
    }
    cout<<bonus<<endl;
    }
    return 0;
}