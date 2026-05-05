#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s = " PHHW PH DIWHU WKH WRJD SDUWB ";
    int k = 1;
    while(k<26)
    {
        string t = s;
        for(int i=0; i<=t.size(); i++)
        {
            if(t[i]>='A' && t[i]<='Z')
            {
                t[i] = (t[i]-k);
                if(t[i] < 'A')
                {
                    t[i] = t[i] + 26;
                }
                cout<<(t[i]);
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
        k++;
    }
    return 0;
}

