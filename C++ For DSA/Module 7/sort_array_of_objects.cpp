#include<bits/stdc++.h>
using namespace std;

class student
{
    public :

    string name;
    int marks;
    int roll;

};


bool cmp(student l,student r)
{
    if(l.marks>r.marks)
    {
        return true;
    }

    else if(l.marks<r.marks)
    {
        return false;
    }
    else{
        if(l.roll<r.roll)
        {
            return true;
        }
        else{
            return false;
        }
    }
}
int main()
{
    int n;
    cin>>n;
  student a[n];

  for(int i=0;i<n;i++)
  {
   cin>>a[i].name>>a[i].marks>>a[i].roll;
  }

  sort(a,a+n,cmp);

 for(int i=0;i<n;i++)
  {
   cout<<a[i].name<<" "<<a[i].marks<<" "<<a[i].roll<<endl;
  }





}