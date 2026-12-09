#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr) ;
#define pb push_back
#define mp make_pair
#define F first
#define S second
#define ll long long




using namespace std ;

class cycle
{
  int x,y;

  public:
cycle() //empty constructor
{
   x=0;
   y=0;
}
cycle(int a,int b=10)//parameterized constructor
{
   x=a;
   y=b;
}
  void get_xy();

cycle operator+(cycle c1) //overloading + operator
  {
   cycle c2;
   c2.x=x+c1.x;
   c2.y=y+c1.y;
   return c2;
  }
     friend class rectangle;//to access private members of cycle class
   friend ostream &operator<<(ostream &out,cycle &c );//overloading << operator

~cycle()//destructor for cycle class
{
   cout<<"destructor called"<<endl;
}
};

class rectangle
{
private:
     int x,y;
 
public:
  rectangle()
  {
   x=0;
   y=0;
  } 
  static void get_xy(cycle &c)//static function to get values of x and y from user
  {
   cout <<"enter x and y\n";
   cin>>c.x;
   cin>>c.y;
  }
  friend class cycle ;//to access private members of rectangle class
};
ostream &operator <<(ostream &out ,cycle &c)
{
   out<<c.x<<" "<<c.y;
   return out;
}
int main ()
{
   fast;
  cycle c1,c2;
  rectangle::get_xy(c1);
  rectangle::get_xy(c2);
  cycle c3 = c1 + c2;
   cout << c3;
   cycle c4[5];
   for(int i=0;i<5;i++)
   {
      rectangle::get_xy(c4[i]);
   }
   for(int i=0;i<5;i++)
   {
      cout<<c4[i]<<endl;
   }

   return 0;
}
