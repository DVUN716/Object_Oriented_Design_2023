#include "gtest/gtest.h"
#include "sort.h"

class SortTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(SortTest, ArraySorting) {
    std::array<int, 8> arr = {1, 3, 5, 7, 9, 2, 6, 4};
    Sort<std::array<int, 8>, IntIncreasingOrder>(arr, IntIncreasingOrder());

    // 검증 코드 추가
    std::array<int, 8> answer = {1, 2, 3, 4, 5, 6, 7, 9};
    EXPECT_EQ(answer, arr);
}

TEST_F(SortTest, ArraySorting2) {
    std::array<int, 10> arr = {1, 3, 5, 7, 9, 2, 6, 4, 0, 8};
    Sort<std::array<int, 10>, IntIncreasingOrder>(arr, IntIncreasingOrder());

    // 검증 코드 추가
    std::array<int, 10> answer = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    EXPECT_EQ(answer, arr);
}

TEST_F(SortTest, ArraySorting3) {
    std::array<std::string, 8> arr = {"1", "3", "5", "7", "9", "2", "6", "4"};
    Sort<std::array<std::string, 8>, IntIncreasingOrder>(arr, IntIncreasingOrder());

    // 검증 코드 추가
    std::array<std::string, 8> answer = {"1", "2", "3", "4", "5", "6", "7", "9"};
    EXPECT_EQ(answer, arr);
}

TEST_F(SortTest, ArraySorting4) {
    std::array<std::string, 10> arr = {"1", "3", "5", "7", "9", "2", "6", "4", "0", "8"};
    Sort<std::array<std::string, 10>, IntIncreasingOrder>(arr, IntIncreasingOrder());

    // 검증 코드 추가
    std::array<std::string, 10> answer = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9"};
    EXPECT_EQ(answer, arr);
}

TEST_F(SortTest, VectorSorting) {
    std::vector<int> vec = {1, 3, 5, 7, 9, 2, 6, 4};
    Sort<std::vector<int>, IntDecreasingOrder>(vec, IntDecreasingOrder());

    // 검증 코드 추가
    std::vector<int> answer = {9, 7, 6, 5, 4, 3, 2, 1};
    EXPECT_EQ(answer, vec);
}

TEST_F(SortTest, VectorSorting2) {
    std::vector<int> vec = {1, 3, 5, 7, 9, 2, 6, 4, 0, 8};
    Sort<std::vector<int>, IntIncreasingOrder>(vec, IntIncreasingOrder());

    // 검증 코드 추가
     std::vector<int> answer = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    EXPECT_EQ(answer, vec);
}

TEST_F(SortTest, VectorSorting3) {
    std::vector<std::string> vec = {"1", "3", "5", "7", "9", "2", "6", "4"};
    Sort<std::vector<std::string>, IntIncreasingOrder>(vec, IntIncreasingOrder());

    // 검증 코드 추가
    std::vector<std::string> answer = {"1", "2", "3", "4", "5", "6", "7", "9"};
    EXPECT_EQ(answer, vec);
}

TEST_F(SortTest, VectorSorting4) {
    std::vector<std::string> vec = {"1", "3", "5", "7", "9", "2", "6", "4", "0", "8"};
    Sort<std::vector<std::string>, IntIncreasingOrder>(vec, IntIncreasingOrder());

    // 검증 코드 추가
    std::vector<std::string> answer = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9"};
    EXPECT_EQ(answer, vec);
}
