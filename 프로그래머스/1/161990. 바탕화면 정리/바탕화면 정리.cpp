#include <string>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> solution(vector<string> wallpaper) {
    vector<int> answer;
    
    int max_h = wallpaper.size();
    int max_w = wallpaper[0].size();
    
    int max_x = 0;
    int max_y = 0;
    int min_x = 49;
    int min_y = 49;
    
    
    for(int i = 0;i<max_h;i++)
    {
        for(int j = 0;j<max_w;j++)
        {
            if(wallpaper[i][j]=='#')
            {
                max_x = max(max_x,i);
                max_y = max(max_y,j);
                min_x = min(min_x,i);
                min_y = min(min_y,j);
            }
        }
    }
    
    answer.push_back(min_x);
    answer.push_back(min_y);
    answer.push_back(max_x+1);
    answer.push_back(max_y+1);
    return answer;
}