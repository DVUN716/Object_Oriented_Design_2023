#include "gtest/gtest.h"
#include "int_set.h"

class IntSetTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
};

TEST_F(IntSetTest, AddTest1) {
  IntSet int_set = IntSet(2);
  int_set.Add(7);
  int_set.Add(5);
  int_set.Add(5);
  int_set.Add(9);

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 6);
  EXPECT_EQ(int_set[0], 7);
  EXPECT_EQ(int_set[1], 5);
  EXPECT_EQ(int_set[2], 9);
}

TEST_F(IntSetTest, AddTest2) {
  IntSet int_set = IntSet(5);
  int_set.Add(3);
  int_set.Add(7);
  int_set.Add(2);
  int_set.Add(9);

  EXPECT_EQ(int_set.size(), 4);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set[0], 3);
  EXPECT_EQ(int_set[1], 7);
  EXPECT_EQ(int_set[2], 2);
  EXPECT_EQ(int_set[3], 9);
}

TEST_F(IntSetTest, AddTest3) {
  IntSet int_set = IntSet(4);
  int_set.Add(13);
  int_set.Add(11);
  int_set.Add(11);
  int_set.Add(7);
  int_set.Add(4);
  int_set.Add(4);
  int_set.Add(33);

  EXPECT_EQ(int_set.size(), 5);
  EXPECT_EQ(int_set.capacity(), 8);
  EXPECT_EQ(int_set[0], 13);
  EXPECT_EQ(int_set[1], 11);
  EXPECT_EQ(int_set[2], 7);
  EXPECT_EQ(int_set[3], 4);
  EXPECT_EQ(int_set[4], 33);
}

TEST_F(IntSetTest, AddIntSetTest1) {
  IntSet int_set = IntSet(2);
  int_set.Add(7);
  int_set.Add(5);
  int_set.Add(9);

  IntSet int_set_2 = IntSet(3);
  int_set.Add(9);
  int_set.Add(3);
  int_set.Add(6);

  int_set.Add(int_set_2);

  EXPECT_EQ(int_set.size(), 5);
  EXPECT_EQ(int_set.capacity(), 6);
  EXPECT_EQ(int_set[0], 7);
  EXPECT_EQ(int_set[1], 5);
  EXPECT_EQ(int_set[2], 9);
  EXPECT_EQ(int_set[3], 3);
  EXPECT_EQ(int_set[4], 6);
}

TEST_F(IntSetTest, AddIntSetTest2) {
  IntSet int_set = IntSet(2);
  int_set.Add(7);
  int_set.Add(5);

  IntSet int_set_2 = IntSet(10);
  int_set.Add(9);
  int_set.Add(3);
  int_set.Add(6);
  int_set.Add(12);
  int_set.Add(15);
  int_set.Add(13);
  int_set.Add(10);
  int_set.Add(11);
  int_set.Add(33);

  int_set.Add(int_set_2);

  EXPECT_EQ(int_set.size(), 11);
  EXPECT_EQ(int_set.capacity(), 14);
  EXPECT_EQ(int_set[0], 7);
  EXPECT_EQ(int_set[1], 5);
  EXPECT_EQ(int_set[2], 9);
  EXPECT_EQ(int_set[3], 3);
  EXPECT_EQ(int_set[4], 6);
  EXPECT_EQ(int_set[5], 12);
  EXPECT_EQ(int_set[6], 15);
  EXPECT_EQ(int_set[7], 13);
  EXPECT_EQ(int_set[8], 10);
  EXPECT_EQ(int_set[9], 11);
  EXPECT_EQ(int_set[10], 33);
}

TEST_F(IntSetTest, AddIntSetTest3) {
  IntSet int_set = IntSet(2);
  int_set.Add(7);
  int_set.Add(6);

  IntSet int_set_2 = IntSet(3);
  int_set.Add(9);
  int_set.Add(3);
  int_set.Add(6);

  int_set.Add(int_set_2);

  EXPECT_EQ(int_set.size(), 4);
  EXPECT_EQ(int_set.capacity(), 6);
  EXPECT_EQ(int_set[0], 7);
  EXPECT_EQ(int_set[1], 6);
  EXPECT_EQ(int_set[2], 9);
  EXPECT_EQ(int_set[3], 3);
}

TEST_F(IntSetTest, operatorTest1) {
  IntSet int_set = IntSet(2);
  int_set.Add(10);
  int_set.Add(20);

  EXPECT_EQ(int_set.size(), 2);
  EXPECT_EQ(int_set.capacity(), 2);
  EXPECT_EQ(int_set[0], 10);
  EXPECT_EQ(int_set[1], 20);
}

TEST_F(IntSetTest, operatorTest2) {
  IntSet int_set = IntSet(5);
  int_set.Add(11);
  int_set.Add(22);
  int_set.Add(33);
  int_set.Add(44);

  EXPECT_EQ(int_set.size(), 4);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set[0], 11);
  EXPECT_EQ(int_set[1], 22);
  EXPECT_EQ(int_set[2], 33);
  EXPECT_EQ(int_set[3], 44);
}

TEST_F(IntSetTest, operatorTest3) {
  IntSet int_set = IntSet(3);
  int_set.Add(3);
  int_set.Add(7);
  int_set.Add(13);
  int_set.Add(17);

  EXPECT_EQ(int_set.size(), 4);
  EXPECT_EQ(int_set.capacity(), 7);
  EXPECT_EQ(int_set[0], 3);
  EXPECT_EQ(int_set[1], 7);
  EXPECT_EQ(int_set[2], 13);
  EXPECT_EQ(int_set[3], 17);
}
