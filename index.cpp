#include <iostream>
#include <string>

using namespace std;

int main() {
    // #1
    int n1, n2;
    cin >> n1 >> n2;
    if (n1 > n2) cout << n1 << endl;
    else cout << n2 << endl;

    // #2
    double s;
    cin >> s;
    cout << s * s << endl;

    // #3
    int n3;
    cin >> n3;
    cout << n3 + 10 << endl;

    // #4
    double d1, d2;
    cin >> d1 >> d2;
    if (d2 != 0) cout << d1 / d2 << endl;

    // #5
    double p;
    int q;
    cin >> p >> q;
    cout << p * q << endl;

    // #6
    int n6;
    cin >> n6;
    if (n6 >= 0) cout << "POSITIVE" << endl;
    else cout << "NEGATIVE" << endl;

    // #7
    int m;
    cin >> m;
    if (m == 1) cout << "January" << endl;
    else if (m == 2) cout << "February" << endl;
    else if (m == 3) cout << "March" << endl;
    else if (m == 4) cout << "April" << endl;
    else if (m == 5) cout << "May" << endl;
    else if (m == 6) cout << "June" << endl;
    else if (m == 7) cout << "July" << endl;
    else if (m == 8) cout << "August" << endl;
    else if (m == 9) cout << "September" << endl;
    else if (m == 10) cout << "October" << endl;
    else if (m == 11) cout << "November" << endl;
    else if (m == 12) cout << "December" << endl;
    else cout << "ERROR" << endl;

    // #8
    int age;
    cin >> age;
    if (age >= 7 && age <= 18) cout << "SCHOOL" << endl;
    else cout << "NOT SCHOOL" << endl;

    // #9
    string log, pas;
    cin >> log >> pas;
    if (log == "admin" && pas == "1234") cout << "OK" << endl;
    else cout << "ERROR" << endl;

    // #10
    int t;
    cin >> t;
    if (t < 0 || t > 35) cout << "EXTREME" << endl;
    else cout << "NORMAL" << endl;

    return 0;
}