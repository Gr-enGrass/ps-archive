#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    unordered_set<string> us;
    
    int n;
    cin >> n;
    
    string temp1,temp2;
    while(n--)
    {
        cin >> temp1 >> temp2;
        if(temp2=="leave")
        {
            us.erase(temp1);
        }
        else
        {
            us.insert(temp1);
        }
    }
    
    vector<string> result(us.begin(),us.end());
    sort(result.rbegin(), result.rend());
    for(const string &a : result)
    {
        cout << a << '\n';
    }
    
    return 0;
}