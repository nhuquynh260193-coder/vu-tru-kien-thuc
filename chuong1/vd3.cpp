// Chuyen doi don vi do C sang F
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int c;
    cin >> c;
    double f = (float)c*9/5 +32;
    cout << fixed << setprecision(2) << f << endl;
    return 0;
}

/*#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;
// Tinh khoang cach Euclid giua 2 diem trong he toa do Oxy, lay do chinh xac voi 2 chu so
int main(){
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    double dis = sqrt( pow(x1 - y1,2) + pow(x2 - y2,2));
    cout << fixed << setprecision(2) << dis << endl;
    return 0;
}
*/
