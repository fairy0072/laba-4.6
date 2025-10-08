#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double S, Sv;
    int n, k;

    S = 0;
    k = 1;
    while (k <= 10)
    {
        Sv = 0;
        n = 1;
        while (n<=k)
        {
            Sv += sin(k*n);
            n++;
        }
        S+=Sv/k;
        k++;
    }
    cout << S << endl;

    S= 0;
    k = 1;
    do {
        Sv = 0;
        n = 1;
        do {
            Sv += sin(k * n);
            n++;
        } while (n<=k);
        S += Sv / k;
        k++;
    } while (k <= 10);
    cout << S << endl;

    S = 0;
    for (k = 1; k <= 10; k++)
    {
        Sv = 0;
        for (n = 1; n<= k; n++)
        {
            Sv+= sin(k * n);
        }
        S += Sv / k;
    }
    cout << S << endl;

    S=0;
    for (k = 10; k >= 1; k--)
    {
        Sv = 0;
        for (n = k; n >= 1; n--)
        {
            Sv += sin(k * n);
            
        }
        S += Sv/ k;
    }
    cout << S << endl;

    return 0;
}