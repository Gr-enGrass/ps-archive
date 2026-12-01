#include <iostream>
#include <unordered_set>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_set<int> us;
    int n, m;
    cin >> n;
    for(int i = 0;i<n;i++)
    {
        int temp;
        cin >> temp;
        us.insert(temp);
    }
    cin >> m;
    for(int i = 0;i<m;i++)
    {
        int temp;
        cin >> temp;
        if(us.find(temp)!= us.end())
            cout << 1 << ' ';
        else
            cout << 0 << ' ';
    }

    return 0;
}