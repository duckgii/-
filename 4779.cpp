#include <iostream>
#include <string>
#include <cmath>

using namespace std;

string s = "";

void sol(int start, int len)
{
    if (len == 1)
        return;
    for (int i = start + len / 3; i < start + 2 * len / 3; i++)
    {
        s[i] = ' ';
    }
    sol(start, len / 3);
    sol(start + 2 * len / 3, len / 3);
}

int main()
{
    int N;

    while (1)
    {
        string ret;
        s = "";
        cin>>N;
        if (cin.eof())
            return (0);
        for (int i = 0; i < pow(3, N); i++)
        {
            s.append("-");
        }
        sol(0, pow(3, N));
        cout<<s<<endl;
    }
}