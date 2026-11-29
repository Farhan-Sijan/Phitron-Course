#include<bits/stdc++.h>
using namespace std;
int main()
{

       int x;
       cin>>x;

    while(x>0)
    {
        int n;
        cin>>n;

        int s;
        cin>>s;

        int a[n];

         int sum=0;
         int flag=0;

    for(int i=0;i<n;i++)
    {
       cin>>a[i];
    }

    for(int i=0;i<n;i++)
    {
      for(int j=i+1;j<n;j++)
      {
        for(int b=j+1;b<n;b++)
        {
            sum=a[i]+a[j]+a[b];

            if(sum==s)
            {
                flag=1;
            }
        }
      }
    }

    if(flag==1)
    {
        cout<<"YES"<<endl;
    }
    else{
         cout<<"NO"<<endl;
    }
    x--;
    }
    
 


}