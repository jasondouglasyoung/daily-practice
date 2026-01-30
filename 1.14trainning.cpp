#include <iostream>
#include <cmath>
int main()
{
    using namespace std;
    double area;
    cout<<"输入你家房间的面积";
    cin>>area;
    double side;
    side=sqrt(area);
    cout<<"你家房间的边长是"<<side<<endl;
    return 0;
}