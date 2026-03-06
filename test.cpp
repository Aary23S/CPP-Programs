#include <iostream>
#include <string>
#include <vector>
#include <numeric> // Include numeric for std::accumulate if needed, though not used here

// It's generally better to avoid using namespace std; in headers or globally
// #include<bits/stdc++.h> // Avoid this header, it's non-standard and inefficient
// using namespace std;

int main() {
    // Improve input/output performance if needed, especially for competitive programming
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int tt;
    std::cin >> tt;
    while (tt--) {
        int nn;
        std::cin >> nn;
        std::string str;
        std::cin >> str;
        int cntB = 0;
        int cntG = 0;
        int allowed_count = nn; // Initialize with the total length

        for (int i = 0; i < nn; i++) {
            if (str[i] == 'B') {
                cntB++;
            } else { // Assuming the string only contains 'B' and 'G'
                cntG++;
            }

            // Check the condition *after* counting the current person
            // We need to ensure cntG is not zero before checking the condition
            // to avoid potential division by zero issues, although the problem
            // constraint implies cntG >= 0. The condition is cntB > 2 * cntG.
            // This check should happen only if there's at least one girl,
            // otherwise, any number of boys is allowed if cntG is 0.
            // However, the prompt implies the check is always cntB > 2 * cntG.
            // If cntG is 0, 2 * cntG is 0. If cntB > 0, then cntB > 0 is true.
            if (cntG == 0 && cntB > 0) {
                 // If there are only boys so far, the condition cntB > 2*cntG (which is cntB > 0)
                 // might be considered met immediately. Let's stick to the literal cntB > 2 * cntG.
                 // If cntG is 0, and cntB > 0, then cntB > 2*0 is true.
                 // The loop should stop after the first boy if no girls have appeared yet.
            }

            // Check the condition: number of boys exceeds twice the number of girls
            if (cntB > 2 * cntG) {
                allowed_count = i + 1; // Record the count up to this point
                break;                 // Stop further iteration
            }
        }
        // The loop finishes either by break (condition met) or by reaching the end.
        // allowed_count holds the correct value in both cases.
        std::cout << allowed_count << std::endl;
    }
    return 0;
}
