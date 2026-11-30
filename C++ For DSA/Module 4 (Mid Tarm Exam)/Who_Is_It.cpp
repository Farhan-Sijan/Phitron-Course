#include<bits/stdc++.h>
using namespace std;


class student{
 
    public :
  
     int id;
     char name[100];
     char section;
     int Total;
  


};




int main()
{

       int x;
       cin>>x;

    while(x>0)
    {
        student a,y,z;

        cin>>a.id>>a.name>>a.section>>a.Total;
         cin>>y.id>>y.name>>y.section>>y.Total;
          cin>>z.id>>z.name>>z.section>>z.Total;

          if(a.Total>=y.Total && a.Total>=z.Total)
          {
            cout<<a.id <<" "<< a.name<<" "<< a.section<<" "<<a.Total<<endl;
          }

          else if(y.Total>=a.Total && y.Total>=z.Total)
          {
             cout<<y.id<<" " << y.name<<" " << y.section <<" "<< y.Total<<endl;
          }
          else if(z.Total>=a.Total && z.Total>=y.Total)
          {
            cout<<z.id <<" "<< z.name <<" "<< z.section <<" "<< z.Total<<endl;
          }

                 

               
         x--;
    }
   
}

    
 


