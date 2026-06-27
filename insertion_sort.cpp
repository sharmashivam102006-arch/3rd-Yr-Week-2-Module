#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int response[N];

    for(int i = 0; i < N; i++)
        cin >> response[i];

    for(int i = 1; i < N; i++)
    {
        int key = response[i];
        int j = i - 1;

        while(j >= 0 && response[j] > key)
        {
            response[j + 1] = response[j];
            j--;
        }

        response[j + 1] = key;
    }

    for(int i = 0; i < N; i++)
        cout << response[i] << " ";

    return 0;
}