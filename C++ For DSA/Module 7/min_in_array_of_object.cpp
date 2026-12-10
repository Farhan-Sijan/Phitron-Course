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

  int mn=INT_MAX;



   for(int i=0;i<n;i++)
  {
    mn=min(a[i].marks,mn);
  }

  cout<<mn<<endl;


}