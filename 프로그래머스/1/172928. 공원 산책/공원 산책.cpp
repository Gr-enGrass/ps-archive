#include <string>
#include <vector>
#include <map>

using namespace std;

int dx[4] = {-1,1,0,0};
int dy[4] = {0,0,-1,1};

vector<int> solution(vector<string> park, vector<string> routes) {
    vector<int> answer;
    map<char,int>m = {{'N',0},{'S',1},{'W',2},{'E',3}};
    int h = park.size();
    int w = park[0].size();
    
    int x;
    int y;
    for(int i = 0;i < h;i++)
    {
        for(int j = 0;j < w;j++)
        {
            if(park[i][j]=='S')
            {
                x = i;
                y = j;
            }
        }
    }
    
    int current_x = x;
    int current_y = y;
    for(const string &a : routes)
    {
        int dis = a[2]-'0';
        int dir = m[a[0]];
        int nx = x+dx[dir]*dis;
        int ny = y+dy[dir]*dis;
        
        if(0>nx||nx>=h||0>ny||ny>=w||park[nx][ny]=='X')
        {
            continue;
        }
        
        for(int i = 0;i<dis;i++)
        {
            x += dx[dir];
            y += dy[dir];
            if(park[x][y]=='X')
            {
                x = current_x;
                y = current_y;
                break;
            }
        }
        current_x = x;
        current_y = y;
    }
    
    answer.push_back(x);
    answer.push_back(y);
    return answer;
}