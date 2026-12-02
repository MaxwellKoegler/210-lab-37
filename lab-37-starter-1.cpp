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
      else if (o==2) {
        string k;
        cout << "key: ";
        cin >> k;
        int i=gen_hash_index(k);
        bool fd=false;
        if (hash_table.count(i)) {
          for (string x : hash_table[i]) {
            if (x==k) {
              fd=true;
            }
          }
        }
        if (fd) {
          cout << k << " found at i " << i << endl;
        }
        else {
          cout << k << " not found" << endl;
        }
      }
      else if (o==3) {
        string k;
        cout << "key: ";
        cin >> k;
        hash_table[gen_hash_index(k)].push_back(k);
        cout << k << " added" << endl;
      }
      else if (o==4) {
        string k;
        cout << "key: ";
        cin >> k;

        int i=gen_hash_index(k);
        int sz = 0;

        if (hash_table.count(i)) {
          sz=hash_table[i].size();
          hash_table[i].remove(k);
          sz-=hash_table[i].size();

        }

        if (sz>0) {
          cout << k << " removed" << endl;
        } else {
          cout << k << " not found" << endl;

        }
        
      }
      else if (o==5) {
        string k, nk;
        cout << "old key: ";
        cin >> k;
        cout << "new key: ";
        cin >> nk;

        int i=gen_hash_index(k);
        int sz = 0;

        if (hash_table.count(i)) {

          sz=hash_table[i].size();
          hash_table[i].remove(k);
          sz-=hash_table[i].size();
        }

        if (sz>0) {
          hash_table[gen_hash_index(nk)].push_back(nk);
          cout << k << " changed to " << nk << endl;
        } else {
          cout << k << " not found" << endl;
        }
      }
      else if (o==6) {
        break;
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