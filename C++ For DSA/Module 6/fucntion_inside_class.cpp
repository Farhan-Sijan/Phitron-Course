#include<bits/stdc++.h>
using namespace std;

class student{
public :

string name;
int roll;

student(string name,int roll)
{
    this->name=name;
    this->roll=roll;
}

   void hello()
   {
    cout<<"HEllo"<<" "<<name<<endl;
   }
};


int main()
{
   student sijan("sijan",23);

   sijan.hello();

   student farhan("farhan",21);
   farhan.hello();
}