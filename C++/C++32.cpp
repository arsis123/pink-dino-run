#include <iostream>
#include <iomanip>
using namespace std;

 double add(double a,double b = 1)
  {
       return a+b;
 }



    void Swap (int *a,int *b)    {
       int t ;
        t = *a;
        *a = *b;
       * b =t;
    }
     void Swap (int &a,int &b)    {
       int t ;
        t = a;
        a = b;
        b =t;
    }
      int  add  ( int a , int b = 1 )
 {
      return
      a+b;
 }
 int main()
{
     int c,d;
  cin>>c>>d;
     cout<<c<<" "<<endl;
     swap(c,d);

   cout<<c<<" "<<endl;




      return 0;


}
