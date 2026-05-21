#include <iostream>
using namespace std;

int main() {
    // This file keeps track of banking actions
    string logs[] = {"User logged in", "Balance check", "Cash deposited", "Cash withdrawn"};
    
    cout << "--- Transaction Logs ---" << endl;
    
    // Using a standard for-loop to display records
    for(int i = 0; i < 4; i++) {
        cout << "Record " << (i + 1) << ": " << logs[i] << endl;
    }

    cout << "End of history report." << endl;
    
    return 0;
}