#include<bits/stdc++.h>
using namespace std;

class cricketer{
public :

int jersey;
string country;

cricketer(int jersey,string country)
{
    this->jersey=jersey;
    this->country=country;
}

  
};


int main()
{
   cricketer* tamim=new cricketer(100,"BD");
   cricketer* root=new cricketer(21,"ENG");

   *root=*tamim;
//    root->country=tamim->country;
//    root->jersey=tamim->jersey;

   delete tamim;

   cout<<root->country<<" "<<root->jersey;
   
}