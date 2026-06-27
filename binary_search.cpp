#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int logID[N];

    for(int i = 0; i < N; i++)
        cin >> logID[i];

    int target;
    cin >> target;

    int low = 0;
    int high = N - 1;
    bool found = false;

    while(low <= high)
    {
        int mid = (low + high) / 2;

        if(logID[mid] == target)
        {
            found = true;
            break;
        }
        else if(logID[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(found)
        cout << "Log Found";
    else
        cout << "Log Not Found";

    return 0;
}