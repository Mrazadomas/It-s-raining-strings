#include <iostream>
#include <vector>

using namespace std;

void greeting() {
        cout << "Welcome to the Business Sorting Program!" << endl;
    }

int main() {
    vector<string> names;
    bool cert = true;
    greeting();
    do {
        string y1 = "Y";
        string y2 = "Yes";
        string y3 = "y";
        string n1 = "N";
        string n2 = "No";
        string n3 = "n";
        string ans;
        string name;
        cout << "Please enter the name of a business: ";
        getline(cin, name);
        names.push_back(name);
        sort(names.begin(), names.end());
        for (int i = 0; i < names.size(); i++) {
            cout << names[i] << endl;
        }
        cout << "Another business? ";
        getline(cin, ans);
        if (!((ans == n1) || (ans == n2) || (ans == n3) || (ans == y1) || (ans == y2) || (ans == y3))) {
            cout << "Please enter y, Y, Yes for yes or n, N, No for no" << endl;
            cert = false; 
        }
        if ((ans == n1) || (ans == n2) || (ans == n3)) {
            cout << "Thank you for using the Business Sorting Program" << endl;
            cert = false;
        }
        
    } while (cert == true);
}


