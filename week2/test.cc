#include "gtest/gtest.h"
#include "util.h"

class UtilTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
  Util u;
};

TEST_F(UtilTest, UtilAddTest1) {
    EXPECT_EQ(u.Add(1, 3), 4);
}

TEST_F(UtilTest, UtilAddTest2) {
    EXPECT_EQ(u.Add(7, 13), 20);
}

TEST_F(UtilTest, UtilAddTest3) {
    EXPECT_EQ(u.Add(8, 26), 34);
}

TEST_F(UtilTest, UtilSubTest1) {
    EXPECT_EQ(u.Sub(5, 2), 3);
}

TEST_F(UtilTest, UtilSubTest2) {
    EXPECT_EQ(u.Sub(23, 14), 9);
}

TEST_F(UtilTest, UtilSubTest3) {
    EXPECT_EQ(u.Sub(4, 9), -5);
}

TEST_F(UtilTest, UtilMultTest1) {
    EXPECT_EQ(u.Mult(10, 2), 20);
}

TEST_F(UtilTest, UtilMultTest2) {
    EXPECT_EQ(u.Mult(7, 9), 63);
}

TEST_F(UtilTest, UtilMultTest3) {
    EXPECT_EQ(u.Mult(3, 14), 42);
}

TEST_F(UtilTest, UtilDivTest1) {
    ASSERT_DEATH(u.Div(1, 0), "Divide-by-Zero");
}

TEST_F(UtilTest, UtilDivTest2) {
    EXPECT_EQ(u.Div(10, 2), 5);
}

TEST_F(UtilTest, UtilDivTest3) {
    EXPECT_EQ(u.Div(65, 5), 13);
}
