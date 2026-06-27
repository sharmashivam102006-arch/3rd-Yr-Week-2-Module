#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int priority[N];

    for(int i = 0; i < N; i++)
        cin >> priority[i];

    for(int i = 0; i < N - 1; i++)
    {
        int minIndex = i;

        for(int j = i + 1; j < N; j++)
        {
            if(priority[j] < priority[minIndex])
                minIndex = j;
        }

        int temp = priority[i];
        priority[i] = priority[minIndex];
        priority[minIndex] = temp;
    }

    for(int i = 0; i < N; i++)
        cout << priority[i] << " ";

    return 0;
}