#include <iostream>
using namespace std;

unsigned long int get_square(unsigned long int x)
{
    unsigned long int counter = x;
    unsigned long int square = 0;
    while(counter > 0)
    {
        square += x;
        counter -= 1;
    }
    return square;
}

void sieveEratosphenes(int n)
{
    int i, j;
    if (n < 2)
    {
        return;
    }
    bool isPrime[100000];
    for (i = 0; i<=n; i++)
    {
        isPrime[i] = true;
    }
    isPrime[0] = isPrime[1] = false;
    for (i = 2; get_square(i) <= n; i++)
    {
        if (isPrime[i])
        {
            for (j = get_square(i); j <= n; j += i)
            {
                isPrime[j] = false;
            }
        }
    }
    for (i = 2; i <= n; i++)
    {
        if (isPrime[i])
        {
            cout << i << " ";
        }
    }
}

int main()
{
    sieveEratosphenes(100);
}
