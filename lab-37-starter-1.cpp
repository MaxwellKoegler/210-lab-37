//Maxwell Koegler | COMSC 210 | LAB 38

#include <iostream>
#include <fstream>
#include <map>
#include <list>
using namespace std;

int gen_hash_index(string s) {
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
    
    map<int, list<string>> hash_table;
    ifstream f("lab-37-data-3.txt");
    string c;
    while (f>>c) {
      hash_table[gen_hash_index(c)].push_back(c);
    }

    int o = 0;
    while (true) {
      cout << "1. Print first 100 \n 2. Search \n 3. Add \n 4. Remove \n 5. Modify \n 6. Exit \n Choice: ";
      cin >> o;

      if (o==1) {
    int n=0;
    for (auto p : hash_table) {
      if (n>=100) {
        break;
      }

      cout << p.first << ": ";
      
        for (string x : p.second) {
          cout << x << " ";
        }
      cout << endl;
      n++;
    }
      }
    }

    return 0;
}

/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/