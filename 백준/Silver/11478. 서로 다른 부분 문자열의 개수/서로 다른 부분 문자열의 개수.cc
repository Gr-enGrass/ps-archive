#include <iostream>
#include <unordered_set>

using namespace std;

int main()
{
    string str;
    cin >> str;
    
    unordered_set<string> us;
    
    int right = str.length();
    
    for(int i = 0; i<right; i++)
    {
        int left = 0;
        for(int j = i; j<right; j++)
        {
           us.insert(str.substr(left++,i+1)); 
        }
    }
    cout << us.size();
    return 0;
}