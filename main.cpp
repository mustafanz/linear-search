#include <iostream>
using namespace std;

class Search {
public:
    int a[4] = {2, 4, 4, 5};

    int find(int k) {
        for (int i = 0; i < 4; i++) {
            if (a[i] == k)
                return i;
        }
        return -1;
    }
};

int main() {
    Search s;
    int k;

    cout << "Enter the value of k: ";
    cin >> k;

    cout << "Index = " << s.find(k) << endl;

    return 0;
}
