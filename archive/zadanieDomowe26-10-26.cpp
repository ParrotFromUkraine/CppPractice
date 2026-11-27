#include <bits/stdcpp.h>
using namespace std;

int main () {
  float a, maks = 0;
  cout << "Podaj liczbe" << endl;
  cin >> a;
  while (a != 0 ){
    if(a>maks) {
      maks = a;
    }
    cin >> a;
  } 
  cout << "\nNajdlizszy skok" << maks << " m" << endl;
}
