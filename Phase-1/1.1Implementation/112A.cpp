#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string first, second;
    cin >> first;
    cin >> second;
    int n = first.size();

    int diff = 0;

    transform(first.begin() , first.end() , first.begin(), ::tolower);
    transform(second.begin() , second.end() , second.begin(), ::tolower);

    for (int i = 0; i < n; i++)
    {
        if (first[i] != second[i])
        {
            diff = (first[i] - 'a') - (second[i] - 'a');
            break ;
        }
    }
    if (diff == 0)
    {
        cout << 0;
    }
    else if (diff < 0)
    {
        cout << -1;
    }
    else
    {
        cout << 1;
    }

    return 0;
}