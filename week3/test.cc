#include "gtest/gtest.h"
#include "int_accumulator.h"
#include "float_accumulator.h"

class IntAccTest : public ::testing::Test {
 public:
  IntAccTest() : accumulator_(3) { }
 protected:
  void SetUp() override { }
  void TearDown() override { }
  int_accumulator::Accumulator accumulator_;
};

class FloatAccTest : public ::testing::Test {
 public:
  FloatAccTest() : accumulator_(10.0) { }
 protected:
  void SetUp() override { }
  void TearDown() override { }
  float_accumulator::Accumulator accumulator_;
};

TEST_F(IntAccTest, IntAddTest1) {
    accumulator_.Add(1);
    EXPECT_EQ(accumulator_.acc(), 4);
}

TEST_F(IntAccTest, IntAddTest2) {
    accumulator_.Add(32);
    EXPECT_EQ(accumulator_.acc(), 35);
}

TEST_F(IntAccTest, IntAddTest3) {
    accumulator_.Add(7);
    EXPECT_EQ(accumulator_.acc(), 10);
}

TEST_F(IntAccTest, IntSubTest1) {
    accumulator_.Sub(1);
    EXPECT_EQ(accumulator_.acc(), 2);
}

TEST_F(IntAccTest, IntSubTest2) {
    accumulator_.Sub(7);
    EXPECT_EQ(accumulator_.acc(), -4);
}

TEST_F(IntAccTest, IntSubTest3) {
    accumulator_.Sub(20);
    EXPECT_EQ(accumulator_.acc(), -17);
}

TEST_F(IntAccTest, IntMulTest1) {
    accumulator_.Mult(3);
    EXPECT_EQ(accumulator_.acc(), 9);
}

TEST_F(IntAccTest, IntMulTest2) {
    accumulator_.Mult(7);
    EXPECT_EQ(accumulator_.acc(), 21);
}

TEST_F(IntAccTest, IntMulTest3) {
    accumulator_.Mult(14);
    EXPECT_EQ(accumulator_.acc(), 42);
}

TEST_F(IntAccTest, IntDivTest1) {
    ASSERT_DEATH(accumulator_.Div(0), "Divide-by-Zero");
}

TEST_F(IntAccTest, IntDivTest2) {
    accumulator_.Div(1);
    EXPECT_EQ(accumulator_.acc(), 3);
}

TEST_F(IntAccTest, IntDivTest3) {
    accumulator_.Div(3);
    EXPECT_EQ(accumulator_.acc(), 1);
}

TEST_F(FloatAccTest, FloatAddTest1) {
    accumulator_.Add(1.1);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 + 1.1);
}

TEST_F(FloatAccTest, FloatAddTest2) {
    accumulator_.Add(0.125);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.125);
}

TEST_F(FloatAccTest, FloatAddTest3) {
    accumulator_.Add(5.7);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 + 5.7);
}

TEST_F(FloatAccTest, FloatSubTest1) {
    accumulator_.Sub(3.6);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 - 3.6);
}

TEST_F(FloatAccTest, FloatSubTest2) {
    accumulator_.Sub(4.8);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 - 4.8);
}

TEST_F(FloatAccTest, FloatSubTest3) {
    accumulator_.Sub(17.9);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 - 17.9);
}

TEST_F(FloatAccTest, FloatMultTest1) {
    accumulator_.Mult(3.6);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 * 3.6);
}

TEST_F(FloatAccTest, FloatMultTest2) {
    accumulator_.Mult(0.5);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 * 0.5);
}

TEST_F(FloatAccTest, FloatMultTest3) {
    accumulator_.Mult(5.7);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 * 5.7);
}

TEST_F(FloatAccTest, FloatDivTest1) {
    ASSERT_DEATH(accumulator_.Div(0), "Divide-by-Zero");
}

TEST_F(FloatAccTest, FloatDivTest2) {
    accumulator_.Div(6.6);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 / 6.6);
}

TEST_F(FloatAccTest, FloatDivTest3) {
    accumulator_.Div(1.3);
    EXPECT_FLOAT_EQ(accumulator_.acc(), 10.0 / 1.3);
}
