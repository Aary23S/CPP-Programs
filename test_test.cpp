#include <gtest/gtest.h>
#include <sstream>
#include <string>

// Redirect the main function from test.cpp for testing
int main_test(std::istream& input, std::ostream& output);

TEST(TestProgram, TestCase1) {
    std::istringstream input("1\n5\nGBGBG\n");
    std::ostringstream output;
    main_test(input, output);
    EXPECT_EQ(output.str(), "1\n");
}

TEST(TestProgram, TestCase2) {
    std::istringstream input("1\n6\nGGGBBB\n");
    std::ostringstream output;
    main_test(input, output);
    EXPECT_EQ(output.str(), "6\n");
}

TEST(TestProgram, TestCase3) {
    std::istringstream input("1\n4\nBBBB\n");
    std::ostringstream output;
    main_test(input, output);
    EXPECT_EQ(output.str(), "4\n");
}

TEST(TestProgram, TestCase4) {
    std::istringstream input("2\n3\nGBG\n4\nBGBG\n");
    std::ostringstream output;
    main_test(input, output);
    EXPECT_EQ(output.str(), "1\n4\n");
}

// Main function to redirect input/output for testing
int main_test(std::istream& input, std::ostream& output) {
    int tt;
    input >> tt;
    while (tt--) {
        int nn;
        input >> nn;
        std::string str;
        input >> str;
        int cntB = 0, cntG = 0, possB = 0, idealG = 0, AnsB = 0;
        for (int i = 0; i < nn; i++) {
            if (i == 0 && str[i] == 'G') {
                cntG++;
                possB = (2 * cntG);
            } else if (i != 0 && str[i] == 'G') {
                cntG++;
                possB = (2 * cntG);
            } else if (i == 0 && str[i] == 'B') {
                cntB++;
                idealG = (cntB / 2);
                output << cntB << "\n";
                break;
            } else if (i != 0 && str[i] == 'B') {
                cntB++;
                AnsB = possB - cntB;
                if (AnsB == 0 && i == nn) {
                    output << (cntB + cntG) << "\n";
                    break;
                }
                if (AnsB < 0) {
                    output << (cntB + cntG) << "\n";
                    break;
                }
            }
        }
        if (cntB == cntG && possB > cntB) {
            output << nn << "\n";
        }
    }
    return 0;
}

// Main function for running tests
int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}