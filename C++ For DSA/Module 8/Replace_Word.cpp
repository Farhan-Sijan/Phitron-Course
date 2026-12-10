#include<bits/stdc++.h>
using namespace std;

int main()
{
    int y;
    cin>>y;


    string s,x;

   

    for(int i=0;i<y;i++)
    {
         cin>>s>>x;


         for(int j=0;j<s.size();j++)


         {
               if(s.find(x)<s.size())
               {
                s.replace(s.find(x),x.size(),"#");
               }
               else{

               }
         }

         cout<<s<<endl;
    }


}