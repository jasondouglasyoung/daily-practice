 #include <iostream>
 #include <cmath>

 int main()
 {
    using namespace std;
    double area;
    cout<<"你家屋子的面积是？";
    cout<<endl;
    cin>>area;
    double side;
    side=sqrt(area);
    cout<<"你家屋子边长是"<<side<<endl;
    return 0;
 }
