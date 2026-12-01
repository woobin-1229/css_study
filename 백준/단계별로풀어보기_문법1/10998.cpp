#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main()
{
    double  A, B;

    cin >> A >> B;

    cout << fixed << setprecision(15) << A / B << endl;

    return 0;
}
