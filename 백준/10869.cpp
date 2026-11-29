#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main()
{
    int  A, B;

    cin >> A >> B;

    cout << A + B << endl << A - B << endl << A * B << endl << A / B << endl << A % B << endl;
        //fixed << setprecision(15) << A / B << endl;

    return 0;
}
