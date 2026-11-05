// by parrotfromukraine
#include <bits/stdc++.h>
using namespace std;

int main () {
  int tab[10], temp;
 
  cout << "Podaj 10 liczb \n";
  for(int bit = 0; bit < 10; bit++){
    cin >> tab[bit];
  }

  for (int i = 0; i<9; i++) {
    for (int a = 0; a<9-i; a++){
      if (tab[a]< tab[a+1]){
        temp = tab[a];
        tab[a] = tab[a+1];
        tab[a+1] = temp;
      }
    } 
  }

  cout << "Sortawanie liczbe";
  for (int i = 0; i < 10; i++){
    cout << tab[i] << " ";
  }

  return 0;
} 
