#include <iostream>
#include <deque>
#include <tuple>
#include <algorithm>

using namespace std;

int N, K;
deque<int>  robot_idx;
int belt_durability[401];
int start_idx = 1;
int end_idx = 0;

void rotate_velt()
{
    cout<<"start : "<< start_idx<<" end : "<<end_idx<<endl;
    start_idx -= 1;
    if (start_idx < 1)
        start_idx = 2 * N;
    end_idx -= 1;
    if (end_idx < 1)
        end_idx = 2 * N;
    cout<<"start : "<< start_idx<<" end : "<<end_idx<<endl;
    if (!robot_idx.empty() && robot_idx.front() == end_idx)
        robot_idx.pop_front();
}

void move_robot()
{
    int now_idx;
    int front_idx = -1;
    for (auto ite = robot_idx.begin(); ite != robot_idx.end(); ite++)
    {
        now_idx = *ite;
        if (front_idx == -1 || front_idx != now_idx + 1)
        {
            if (belt_durability[now_idx + 1] > 0)
            {
                belt_durability[now_idx + 1] -= 1;
                *ite += 1;
            }
            if (*ite == end_idx)
                robot_idx.pop_front(); //근데 이거 제일 앞의 ite를 빼도 되나? 안되지 않나 -> 안되면 큐 하나 더 두는걸로
        }
        front_idx = *ite;
    }
}

void lift_robot()
{
    if (belt_durability[start_idx] != 0)
    {
        robot_idx.push_back(start_idx);
        belt_durability[start_idx] -= 1;
    }
}

bool check_durability()
{
    int count = 0;
    for (int i = 1; i <= 2*N; i++)
    {
        if (belt_durability[i] == 0)
            count++;
    }
    if (count >= K)
        return (true);
    return (false);
}

int main()
{
    int count = 1;
    cin>>N>>K;
    for (int i = 1; i <= 2 * N; i++)
    {
        cin>>belt_durability[i];
    }
    end_idx = N;
    while (1)
    {
        rotate_velt();
        move_robot();
        lift_robot();
        if (check_durability())
            break;
    }
    cout<<count<<endl;
}
