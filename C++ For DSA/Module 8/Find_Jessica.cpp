#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;

    getline(cin,s);

   string word;


stringstream ss(s);

int count=0;

while(ss>>word)
{
    if(word=="Jessica")
    {
       count=1;
     
    }

    else{
        count;
    }
}

if(count==1)
{
    cout<<"YES";
}

else{
    cout<<"NO";
}


}