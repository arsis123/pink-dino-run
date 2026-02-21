#include <iostream>
using namespace std;
//int f(const  int i)
//{
//   // i++;
//
// return i;
//}
class Date

{
    private:
    int y;
    int m;
    int d;
public:
    Date(int yy=2025,int mm=4,int dd=22):y(yy),m(mm),d(dd){{cout<<"the constructor with 3 parameter is called"<<};
    void setY(int yy){y=yy;}{cout<<"the constructor with 2 parameter is called"<<};
    void setM(int mm){ m=mm;}{cout<<"the constructor with 1 parameter is called"<<};
    void setD(int dd){d=dd;}{cout<<"the constructor without parameter is called"<<};
    void init(int yy,int mm,int dd){y=yy;m=mm;d=dd;}
    int getY(){return y;}
    int getM(){return m;}
    int getD(){return d;}
    void show(){cout<<y<<"-"<<m<<"-"<<d<<endl;}
};
int main()
{
    Date d1(2025,4,27),d2;
//    Date *p=&d1;
////    d1.setY(2025);
//    p->setY(2025);
//    p-> 00 setM(4);
//    p->setD(25);
//  const int i = 10;
//  const int &ir = 10;
//  int t = i +ir;
//  cout<<t<<endl;

   cout<<d1.getY()<<"-"<<d1.getM()<<"-"<<d1.getD()<<endl;
//   d2.init(2025,4,27);
   cout<<d2.getY()<<"-"<<d2.getM()<<"-"<<d2.getD()<<endl;
//   d1=d2;
//    cout<<d1.getY()<<"-"<<d1.getM()<<"-"<<d1.getD()<<endl;
    return 0;
}
