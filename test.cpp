#include <gtest/gtest.h>
#include <fstream>
#include <cstdio>
#include "process.h"

using namespace std;
using namespace proto;

TEST(Lab11_1Test, CountSymbols)
{
    const char* testFile = "test_t.txt";
    {
        ofstream fout(testFile);
        fout << "a + b = c - d\n";
        fout << "x = 10 + 20 - 5\n";
        fout << "++ -- ===\n";
    }

    int cplus = 0;
    int cminus = 0;
    int cequal = 0;

    EXPECT_TRUE(CountSymbols(testFile, cplus, cminus, cequal));
    EXPECT_EQ(cplus, 4);
    EXPECT_EQ(cminus, 4);
    EXPECT_EQ(cequal, 5);

    remove(testFile);
}
