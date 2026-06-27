#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int salary[N];

    for(int i = 0; i < N; i++)
        cin >> salary[i];

    for(int i = 0; i < N - 1; i++)
    {
        for(int j = 0; j < N - i - 1; j++)
        {
            if(salary[j] > salary[j + 1])
            {
                int temp = salary[j];
                salary[j] = salary[j + 1];
                salary[j + 1] = temp;
            }
        }
    }

    for(int i = 0; i < N; i++)
        cout << salary[i] << " ";

    return 0;
}