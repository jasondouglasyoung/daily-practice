#include <iostream>
int main()
{
    using namespace std;
    cout.setf(ios_base::fixed, ios_base::floatfield);
float tub=10.0/3.0;
 const float million=1.0e6;
cout <<"tub="<<tub<<endl;
cout<<"A million tubs = "<<million*tub<<endl;
return 0;
}