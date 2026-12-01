#include <iostream>
#include <unordered_set>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n,m;
    int cnt = 0;
    cin >> n >> m;
    
    string str;
    unordered_set<string> us;
    
    for(int i = 0;i<n;i++)
    {
        cin >> str;
        us.insert(str);
    }

    for(int i =0;i<m;i++)
    {
        cin >> str;
        if(us.find(str)!=us.end())
        {
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}