#include <iostream>
using namespace std;
int tinhTong(int a, int b);
int tinhTong(int a, int b, int c);
float tinhTong(int a, float b);

int main(){
    cout << tinhTong(1,2)<< endl;
    cout << tinhTong(1, 2, 3)<< endl;
    cout << tinhTong(1, (float)2.1)<< endl;
    return 0;
}
int tinhTong(int a, int b){
    return a + b;
}
int tinhTong(int a, int b, int c){
    return a + b + c;

}float tinhTong(int a, float b){
    return a + b;
}