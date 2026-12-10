#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int x;

    int sum;
    int sum1;

    for(int i=0;i<n;i++)
    {
         cin>>x;

         sum=0;
         sum1=0;

         for(int j=0;j<3;j++)
         {
           sum=sum+(x%10);
           x=x/10;
         
         }

           for(int j=0;j<3;j++)
         {
           sum1=sum1+(x%10);
           x=x/10;
         
         }

          if(sum==sum1)
    {
        cout<<"YES"<<endl;
    }

    else{
        cout<<"NO"<<endl;
    }
    }

   
}