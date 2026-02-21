#include <iostream>
#include <iomanip>

using namespace std;

int main()
{

//     double r,area;
//     cin>>r;
//      area = r*r*3.14;
//      cout<<fixed<<setprecision(3)<<area;

//    int *p;
//    p = new int[10];
//    for(int i=0;i<10;i++)
//    {
//         p[i] = i + 1;
//    }
//
////    *p = 10;
////    cin>>*p;
//    for(int i=0;i<10;i++)
//        cout<<p[i]<<" ";
//
//    delete []p;
     int i = 10;
     int &ir = i;
//     cout<<ir;
//     cout<<&i<<" "<<&ir;
     cout<<i<<endl;
     ir = 100;
     cout<<ir;
    return 0;
}
