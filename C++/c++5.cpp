#include <iostream>
#include <string>
#include <cstdio>
#include <iomanip>

using namespace std;
class Date
{
private:
    int y;
    int m;
    int d;
public:
    Date(int yy, int mm, int dd):y(yy), m(mm), d(dd){cout<<"The date "<<y<<"-"<<m<<"-"<<d<<" is created"<<endl;}
    Date(int yy, int mm) : y(yy), m(mm), d(30) {cout<<"The date "<<y<<"-"<<m<<"-"<<d<<" is created"<<endl;}
    Date(int yy):y(yy), m(4), d(29){cout<<"The date "<<y<<"-"<<m<<"-"<<d<<" is created"<<endl;}
    Date():y(2025), m(4),d(28){cout<<"The date "<<y<<"-"<<m<<"-"<<d<<" is created"<<endl;}
    ~Date(){cout<<"The date "<<y<<"-"<<m<<"-"<<d<<" is erased"<<endl;}
    void setY(int yy){y=yy;}
    void setM(int mm){m=mm;}
    void setD(int dd){d=dd;}
    void init(int yy, int mm, int dd) {y=yy; m=mm; d=dd;}
    int getY(){return y;}
    int getM(){return m;}
    int getD(){return d;}
    void show(){cout<<y<<"-"<<m<<"-"<<d<<endl; }
};
int main()
{
    int y,m,d;
    cin>>y>>m>>d;
    Date d1(y,m,d), d2(2025,4), d3(2023),d4;
    d1.show();
    d2.show();
    d3.show();
    d4.show();
    return 0;
}
