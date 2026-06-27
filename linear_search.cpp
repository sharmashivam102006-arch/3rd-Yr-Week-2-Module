#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int transaction[N];

    for(int i = 0; i < N; i++)
        cin >> transaction[i];

    int target;
    cin >> target;

    bool found = false;

    for(int i = 0; i < N; i++)
    {
        if(transaction[i] == target)
        {
            found = true;
            break;
        }
    }

    if(found)
        cout << "Fraud Transaction Found";
    else
        cout << "Transaction Not Found";

    return 0;
}