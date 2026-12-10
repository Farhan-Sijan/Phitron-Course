#include<bits/stdc++.h>
using namespace std;

class student
{
    public :

    string name;
    int marks;
    int roll;

};

int main()
{
    int n;
    cin>>n;
  student a[n];

  for(int i=0;i<n;i++)
  {

  
   cin>>a[i].name>>a[i].marks>>a[i].roll;
  }

  student mn;
  mn.marks=INT_MAX ;




   for(int i=0;i<n;i++)
  {
   if(a[i].marks<mn.marks)
   {
    mn=a[i];
   }
  }

  cout<<mn.name<<" "<<mn.marks<<" "<<mn.roll <<endl;


}