#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;

    cin>>s;

    int n=s.size();

    int count=1;

    

    for(int i=0,j=n-1;i<j;i++,j--)
    {

        if(s[i]==s[j])
        {
            count;
        }
else{
    count=0;
    break;
}
    }

    if(count==1)
    {
        cout<<"YES"<<endl;
    }

    else{
        cout<<"NO"<<endl;
    }


}