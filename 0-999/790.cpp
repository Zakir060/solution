#include <bits/stdc++.h>
using namespace std;
int main()
{
    set<pair<int,int> >s;
    int t, k, p;
    while(cin>>t && t != 0 )
    {
        if(t == 1)
        {
            cin>>k>>p;
            s.insert({p,k});
        }
        if(t == 2)
        {
            if(!s.empty())
            {
                auto it = s.end();
                it--;
                cout<<(*it).second<<endl;
                s.erase(it);
            }
            else
                cout<<0<<endl;
        }
        if(t == 3)
        {
            if(!s.empty())
            {
                auto it = s.begin();
                cout<<(*it).second<<endl;
                s.erase(it);
            }
            else
                cout<<0<<endl;
        }
    }
}