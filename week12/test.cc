#include "gtest/gtest.h"
#include "vector.h"
#include "list.h"
#include "safe_math.h"
#include "empty_container_exception.h"
#include "divide_by_zero_exception.h"

class VectorTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(VectorTest, InvalidIndexException) {
  Vector<int> vector(3);

  vector.PushBack(1);
  vector.PushBack(2);
  vector.PushBack(3);

  EXPECT_THROW({
    int invalidIndex = 3;
    try {
      int value = vector[invalidIndex];
    } catch (const std::out_of_range& e) {
      std::string expectionMessage =
      "The index is " + std::to_string(invalidIndex) +
      ", but the size is " + std::to_string(vector.size()) + ".";
      EXPECT_STREQ(e.what(), expectionMessage.c_str());
      throw;
    }
  }, std::out_of_range);
}

TEST_F(VectorTest, EmpytException) {
  Vector<int> vector(3);

  EXPECT_THROW(vector.PopBack(), EmptyContainerException);
}

TEST_F(VectorTest, VectorException) {
  Vector<int> vector(3);

  vector.PushBack(1);
  vector.PushBack(2);
  vector.PushBack(3);

  EXPECT_THROW({
    int invalidIndex = 3;
    try {
      int value = vector[invalidIndex];
    } catch (const std::out_of_range& e) {
      std::string expectionMessage =
      "The index is " + std::to_string(invalidIndex) +
      ", but the size is " + std::to_string(vector.size()) + ".";
      EXPECT_STREQ(e.what(), expectionMessage.c_str());
      throw;
    }
  }, std::out_of_range);

  vector.PopBack();
  vector.PopBack();
  vector.PopBack();

  EXPECT_THROW(vector.PopBack(), EmptyContainerException);
}

class ListTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(ListTest, InvalidIndexException) {
  List<int> list;

  list.PushBack(1);
  list.PushBack(2);
  list.PushBack(3);

  EXPECT_THROW({
    int invalidIndex = 3;
    try {
      int value = list.At(invalidIndex);
    } catch (const std::out_of_range& e) {
      std::string expectionMessage =
      "The index is " + std::to_string(invalidIndex) +
      ", but the size is " + std::to_string(list.size()) + ".";
      EXPECT_STREQ(e.what(), expectionMessage.c_str());
      throw;
    }
  }, std::out_of_range);
}

TEST_F(ListTest, EmpytException) {
  List<int> list;

  EXPECT_THROW(list.PopBack(), EmptyContainerException);
  EXPECT_THROW(list.PopFront(), EmptyContainerException);
}

TEST_F(ListTest, ListException) {
  List<int> list;

  list.PushBack(1);
  list.PushBack(2);
  list.PushBack(3);

  EXPECT_THROW({
    int invalidIndex = 3;
    try {
      int value = list.At(invalidIndex);
    } catch (const std::out_of_range& e) {
      std::string expectionMessage =
      "The index is " + std::to_string(invalidIndex) +
      ", but the size is " + std::to_string(list.size()) + ".";
      EXPECT_STREQ(e.what(), expectionMessage.c_str());
      throw;
    }
  }, std::out_of_range);

  list.PopBack();
  list.PopFront();
  list.PopBack();

  EXPECT_THROW(list.PopBack(), EmptyContainerException);
  EXPECT_THROW(list.PopFront(), EmptyContainerException);
}

class SafeMathTest : public ::testing::Test {
 protected:
  void SetUp() override {}
  void TearDown() override {}
};

TEST_F(SafeMathTest, AddOverflow1) {
  SafeMath safeMath;

  // 양수 오버 플로우
  EXPECT_THROW(safeMath.Add(INT32_MAX, 1), std::overflow_error);

  EXPECT_EQ(safeMath.Add(5, 3), 8);
}

TEST_F(SafeMathTest, AddOverflow2) {
  SafeMath safeMath;

  // 음수 오버플로우
  EXPECT_THROW(safeMath.Add(INT32_MIN, -1), std::overflow_error);

  EXPECT_EQ(safeMath.Add(5, 3), 8);
}

TEST_F(SafeMathTest, SubOverflow1) {
  SafeMath safeMath;

  // 양수 오버플로우
  EXPECT_THROW(safeMath.Sub(INT32_MAX, -1), std::overflow_error);

  EXPECT_EQ(safeMath.Sub(5, 3), 2);
}

TEST_F(SafeMathTest, SubOverflow2) {
  SafeMath safeMath;

  // 음수 오버플로우
  EXPECT_THROW(safeMath.Sub(INT32_MIN, 1), std::overflow_error);

  EXPECT_EQ(safeMath.Sub(5, 3), 2);
}

TEST_F(SafeMathTest, MulOverflow1) {
  SafeMath safeMath;

  // 양수 오버플로우
  EXPECT_THROW(safeMath.Mul(INT32_MAX / 2, 3), std::overflow_error);

  EXPECT_EQ(safeMath.Mul(5, 3), 15);
}

TEST_F(SafeMathTest, MulOverflow2) {
  SafeMath safeMath;

  // 음수 오버플로우
  EXPECT_THROW(safeMath.Mul(INT32_MIN / 2, 3), std::overflow_error);

  EXPECT_EQ(safeMath.Mul(5, 3), 15);
}

TEST_F(SafeMathTest, MulOverflow3) {
  SafeMath safeMath;

  EXPECT_THROW(safeMath.Mul(INT32_MIN, 2), std::overflow_error);
}

TEST_F(SafeMathTest, DivByZero1) {
  SafeMath safeMath;

  EXPECT_THROW(safeMath.Div(5, 0), DivideByZeroException);
}

TEST_F(SafeMathTest, DivByZero2) {
  SafeMath safeMath;

  EXPECT_THROW(safeMath.Div(1243, 0), DivideByZeroException);
  EXPECT_EQ(safeMath.Div(15, 3), 5);
}

TEST_F(SafeMathTest, ModByZero1) {
  SafeMath safeMath;

  EXPECT_THROW(safeMath.Mod(10, 0), DivideByZeroException);
}

TEST_F(SafeMathTest, ModByZero2) {
  SafeMath safeMath;

  EXPECT_THROW(safeMath.Mod(1243, 0), DivideByZeroException);
  EXPECT_EQ(safeMath.Mod(17, 3), 2);
}
