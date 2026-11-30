#include <iostream>
//(A + B) % C는((A% C) + (B % C)) % C 와 같을까 ?
//(A×B) % C는((A % C) ×(B % C)) % C 와 같을까 ?
//첫째 줄에 A, B, C가 순서대로 주어진다. (2 ≤ A, B, C ≤ 10000)
using namespace std;

int main()
{
    int A=0, B=0, C=0;
    cin >> A >> B >> C;
    cout << (A + B) % C << "\n" << ((A % C) + (B % C)) % C << "\n" << (A*B) % C << "\n" << ((A % C)*(B % C)) % C << "\n";

    return 0;
}
