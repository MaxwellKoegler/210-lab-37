//Maxwell Koegler | COMSC 210 | LAB 37

#include <iostream>
#include <fstream>
using namespace std;

int sum_ascii(string s) {
  int t=0;
    for (int i=0;i<s.size();i++) {
        t+=(int) s[i];
    }
  return t;
}

int main() {
    char a = 'A';
    cout << a << endl;
    cout << (int) a << endl;
    int b = 66;
    cout << b << endl;
    cout << (char) b << endl;
    
    cout << sum_ascii("AB") << endl;

    ifstream f("lab-37-data-3.txt");
    string c;
    long long g=0;
    while (f>>c) {
      g+= sum_ascii(c);
    }
    cout << g << endl;

    return 0;
}

/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/