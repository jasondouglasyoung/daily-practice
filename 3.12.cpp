#include<iostream>
int main()
{
    using namespace std;
    const int Lbs_per_stn=14;
    int lbs;
    cout<<"enter pounds";
    cin>>lbs;
    int stn=lbs/Lbs_per_stn;
    int pounds=lbs%Lbs_per_stn;
    cout<<lbs<<"="<<stn<<"stone, "<<pounds<<"pounds"<<endl;
    return 0;
}