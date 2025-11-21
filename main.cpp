#include <iostream>

using namespace std;

int main()
{cout<<"nomre ra vared konid"<<endl;
float num;
cin>>num;
if(num>20 || num<0)
    cout<<"error";
else if(num>=14 && num<16)
    cout<<"C";
else if(num>=16 && num<18)
    cout<<"B";
else if(num>=18 && num<=20)
    cout<<"A";
else
    cout<<"nomre kamtar az 14 ast";


    return 0;
}
