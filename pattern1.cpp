// pattern is like :- for n=4 
//                    it gives 

//                    ****
//                    ****
//                    ****
//                    ****
#include <bits/stdc++.h>
using namespace std;
 
class Solution {
public:
    // Prints n rows with n stars in each row.
    void pattern1(int n) {
        // Repeat once for each row.
        for (int i = 0; i < n; i++) {
            // Print n stars on the current row.
            for (int j = 0; j < n; j++) {
                cout << "*";
            }
 
            // Move to the next line after the row is complete.
            cout << endl;
        }
    }
};
 
// Driver code: prints the pattern for the given size.
int main() {
    int N = 4;
 
    // Create an instance of the Solution class.
    Solution sol;
    sol.pattern1(N);
 
    return 0;
}
