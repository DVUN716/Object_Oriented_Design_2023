#include "gtest/gtest.h"
#include "int_set.h"

class IntSetTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
};

TEST_F(IntSetTest, IntSetTest1) {
  IntSet int_set = IntSet(4);

  int_set.Add(7);
  int_set.Add(5);
  int_set.Add(5);
  int_set.Add(9);

  IntSet int_set_copy = IntSet(int_set);

  EXPECT_EQ(int_set_copy.size(), 3);
  EXPECT_EQ(int_set_copy.capacity(), 4);
  EXPECT_EQ(int_set_copy.elements()[0], 7);
  EXPECT_EQ(int_set_copy.elements()[1], 5);
  EXPECT_EQ(int_set_copy.elements()[2], 9);
}

TEST_F(IntSetTest, IntSetTest2) {
  IntSet int_set = IntSet(5);
  int_set.Add(10);
  int_set.Add(20);

  IntSet int_set_copy = IntSet(int_set);

  EXPECT_EQ(int_set_copy.size(), 2);
  EXPECT_EQ(int_set_copy.capacity(), 5);
  EXPECT_EQ(int_set_copy.elements()[0], 10);
  EXPECT_EQ(int_set_copy.elements()[1], 20);
}

TEST_F(IntSetTest, IntSetTest3) {
  IntSet int_set = IntSet(2);
  int_set.Add(3);
  int_set.Add(17);

  IntSet int_set_copy = IntSet(int_set);

  EXPECT_EQ(int_set_copy.size(), 2);
  EXPECT_EQ(int_set_copy.capacity(), 2);
  EXPECT_EQ(int_set_copy.elements()[0], 3);
  EXPECT_EQ(int_set_copy.elements()[1], 17);
}

TEST_F(IntSetTest, AddTest1) {
  IntSet int_set = IntSet(5);
  int_set.Add(10);
  int_set.Add(20);

  EXPECT_EQ(int_set.size(), 2);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set.elements()[0], 10);
  EXPECT_EQ(int_set.elements()[1], 20);
}

TEST_F(IntSetTest, AddTest2) {
  IntSet int_set = IntSet(2);
  int_set.Add(10);
  int_set.Add(20);

  ASSERT_DEATH(int_set.Add(30), "Exceeded capacity");
}

TEST_F(IntSetTest, AddTest3) {
  IntSet int_set = IntSet(3);
  int_set.Add(1);
  int_set.Add(2);
  int_set.Add(2);

  EXPECT_EQ(int_set.size(), 2);
  EXPECT_EQ(int_set.capacity(), 3);
  EXPECT_EQ(int_set.elements()[0], 1);
  EXPECT_EQ(int_set.elements()[1], 2);
}

TEST_F(IntSetTest, AddIntSetTest1) {
  IntSet int_set = IntSet(5);
  int_set.Add(1);
  int_set.Add(2);

  IntSet int_set_2 = IntSet(2);
  int_set_2.Add(3);

  int_set.Add(int_set_2);

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set.elements()[0], 1);
  EXPECT_EQ(int_set.elements()[1], 2);
  EXPECT_EQ(int_set.elements()[2], 3);
}

TEST_F(IntSetTest, AddIntSetTest2) {
  IntSet int_set = IntSet(3);
  int_set.Add(1);
  int_set.Add(2);

  IntSet int_set_2 = IntSet(2);
  int_set_2.Add(3);
  int_set_2.Add(4);

  ASSERT_DEATH(int_set.Add(int_set_2), "Exceeded capacity");
}

TEST_F(IntSetTest, AddIntSetTest3) {
  IntSet int_set = IntSet(3);
  int_set.Add(1);
  int_set.Add(2);

  IntSet int_set_2 = IntSet(2);
  int_set_2.Add(2);
  int_set_2.Add(5);

  int_set.Add(int_set_2);

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 3);
  EXPECT_EQ(int_set.elements()[0], 1);
  EXPECT_EQ(int_set.elements()[1], 2);
  EXPECT_EQ(int_set.elements()[2], 5);
}

TEST_F(IntSetTest, MapTest1) {
  IntSet int_set = IntSet(5);
  int_set.Add(1);
  int_set.Add(2);
  int_set.Add(3);

  int_set.Map([](int i){return i * 3;});

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set.elements()[0], 3);
  EXPECT_EQ(int_set.elements()[1], 6);
  EXPECT_EQ(int_set.elements()[2], 9);
}

TEST_F(IntSetTest, MapTest2) {
  IntSet int_set = IntSet(5);
  int_set.Add(4);
  int_set.Add(5);
  int_set.Add(6);

  int_set.Map([](int i){return i + 2;});

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set.elements()[0], 6);
  EXPECT_EQ(int_set.elements()[1], 7);
  EXPECT_EQ(int_set.elements()[2], 8);
}

TEST_F(IntSetTest, MapTest3) {
  IntSet int_set = IntSet(5);
  int_set.Add(2);
  int_set.Add(4);
  int_set.Add(6);

  int_set.Map([](int i){return i / 2;});

  EXPECT_EQ(int_set.size(), 3);
  EXPECT_EQ(int_set.capacity(), 5);
  EXPECT_EQ(int_set.elements()[0], 1);
  EXPECT_EQ(int_set.elements()[1], 2);
  EXPECT_EQ(int_set.elements()[2], 3);
}

TEST_F(IntSetTest, ForAllTest1) {
  IntSet int_set = IntSet(5);
  int_set.Add(2);
  int_set.Add(4);
  int_set.Add(7);

  std::function<bool(int)> f = [](int i) {
    if (i < 5) {
      return true;
    } else {
      return false;
    }
  };

  EXPECT_EQ(int_set.ForAll(f), false);
}

TEST_F(IntSetTest, ForAllTest2) {
  IntSet int_set = IntSet(5);
  int_set.Add(11);
  int_set.Add(19);
  int_set.Add(17);

  std::function<bool(int)> f = [](int i) {
    if (i > 10) {
      return true;
    } else {
      return false;
    }
  };

  EXPECT_EQ(int_set.ForAll(f), true);
}

TEST_F(IntSetTest, ForAllTest3) {
  IntSet int_set = IntSet(5);
  int_set.Add(2);
  int_set.Add(4);
  int_set.Add(6);

  std::function<bool(int)> f = [](int i) {
    if (i % 2 == 0) {
      return true;
    } else {
      return false;
    }
  };

  EXPECT_EQ(int_set.ForAll(f), true);
}
