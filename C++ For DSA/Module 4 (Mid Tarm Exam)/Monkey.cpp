#include<bits/stdc++.h>
using namespace std;

int main()
{

       char s[100001];

       cin.getline(s,100001);
 int x=strlen(s);

    while(x>0)
    {
      
       sort(s,s+x);

       for(int i=0;i<x;i++)
       {
        if(s[i]==' ')
        {
           continue;
        }
          cout<<s[i];
       }
  cout<<endl;
      
      
  cin.getline(s,100001);

     x=strlen(s);

 if(x==0)
 {
    return 0;
 }
               

     
    }
   
}

    
 


